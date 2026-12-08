#include "DiamondTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap() : ClapTrap("unknown_clap_name"), ScavTrap(), FragTrap(), _name("unknown") {
	std::cout << "DiamondTrap " << "\"unknown\" " << "default constructed." << std::endl;
}

DiamondTrap::DiamondTrap(const std::string &name)
	: ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name), _name(name) {
	ClapTrap::set_energy_points(50);
	std::cout << "DiamondTrap " << _name << " constructed from name." << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
	: ClapTrap(other), ScavTrap(other), FragTrap(other), _name(other._name) {
	std::cout << "DiamondTrap " << _name << " copy constructed." << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other) {
	_name = other._name;
	this->ClapTrap::operator=(other); //*this = other == infinite recursion
	// this->ScavTrap::operator=(other); //both just call the ClapTrap assignment again
	// this->FragTrap::operator=(other);
	std::cout << "DiamondTrap " << _name << " copy assigned." << std::endl;
	return *this;
}

DiamondTrap::~DiamondTrap() {
	std::cout << "DiamondTrap " << _name << " destroyed." << std::endl;
}

void DiamondTrap::attack(const std::string &target) {
	ScavTrap::attack(target);
}
