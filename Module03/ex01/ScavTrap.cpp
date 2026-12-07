#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap() {
	ClapTrap::set_hit_points(100);
	ClapTrap::set_energy_points(50);
	ClapTrap::set_attack_damage(20);
	std::cout << "ScavTrap " << "\"unknown\" " << "default constructed." << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name) {
	ClapTrap::set_hit_points(100);
	ClapTrap::set_energy_points(50);
	ClapTrap::set_attack_damage(20);
	std::cout << "ScavTrap " << get_name() << " constructed from name." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other)
	: ClapTrap(other) {
	std::cout << "ScavTrap " << get_name() << " copy constructed." << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
	this->ClapTrap::operator=(other); //*this = other == infinite recursion
	std::cout << "ScavTrap " << get_name() << " copy assigned." << std::endl;
	return *this;
}

ScavTrap::~ScavTrap() {
	std::cout << "ScavTrap " << get_name() << " destroyed." << std::endl;
}

void ScavTrap::attack(const std::string &target) {
	if (get_energy_points() == 0 || get_hit_points() == 0) {
		std::cout
			<< "ScavTrap "
			<< get_name()
			<< " can't attack right now."
			<< std::endl;
		return ;
	}

	set_energy_points(get_energy_points() - 1);

	std::cout
		<< "ScavTrap "
		<< get_name()
		<< " attacks "
		<< target
		<< ", causing "
		<< get_attack_damage()
		<< " points of damage!"
		<< std::endl;
}

void ScavTrap::guardGate() {
	std::cout << "ScavTrap " << get_name() << " is now in Gate keeper mode." << std::endl;
}
