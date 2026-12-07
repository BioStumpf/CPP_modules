#include "DiamondTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap() : ClapTrap("unknown_clap_name"), ScavTrap(), FragTrap() {
	_name = "unknown";
	ScavTrap::set_name("unknown_clap_name");
	std::cout << "DiamondTrap " << "\"unknown\" " << "default constructed." << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &name) : ClapTrap(name) {
	_name = ClapTrap::get_name();
	ClapTrap::set_hit_points(100);
	ClapTrap::set_energy_points(100);
	ClapTrap::set_attack_damage(30);
	std::cout << "DiamondTrap " << get_name() << " constructed from name." << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other) {
	_name = ClapTrap::get_name();
	std::cout << "DiamondTrap " << get_name() << " copy constructed." << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other) {
	this->ClapTrap::operator=(other); //*this = other == infinite recursion
	std::cout << "DiamondTrap " << get_name() << " copy assigned." << std::endl;
	return *this;
}

DiamondTrap::~DiamondTrap() {
	std::cout << "DiamondTrap " << get_name() << " destroyed." << std::endl;
}
