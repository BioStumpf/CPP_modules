#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() : ClapTrap() {
	ClapTrap::set_hit_points(100);
	ClapTrap::set_energy_points(100);
	ClapTrap::set_attack_damage(30);
	std::cout << "FragTrap " << "\"unknown\" " << "default constructed." << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name) {
	ClapTrap::set_hit_points(100);
	ClapTrap::set_energy_points(100);
	ClapTrap::set_attack_damage(30);
	std::cout << "FragTrap " << get_name() << " constructed from name." << std::endl;
}

FragTrap::FragTrap(const FragTrap &other)
	: ClapTrap(other) {
	std::cout << "FragTrap " << get_name() << " copy constructed." << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
	this->ClapTrap::operator=(other); //*this = other == infinite recursion
	std::cout << "FragTrap " << get_name() << " copy assigned." << std::endl;
	return *this;
}

FragTrap::~FragTrap() {
	std::cout << "FragTrap " << get_name() << " destroyed." << std::endl;
}

void FragTrap::highFiveGuys(void) {
	std::cout << "Gimme high five!!" << std::endl;
}
