#include "Dog.hpp"
#include "Animal.hpp"
#include <iostream>

//you could also leave out Animal() as default constructor of base class is called by default
Dog::Dog() : Animal() {
	this->type = "Dog";
	std::cout << "Dog default constructed." << std::endl;
}

//here we need the constructor for Animal(other), cause otherwise the default constructor would be called
Dog::Dog(const Dog &other) : Animal(other) {
	std::cout << "Dog copy constructed." << std::endl;
}

Dog &Dog::operator=(const Dog &other) {
	this->Animal::operator=(other);
	// this->type = other.type; //this works the same
	std::cout << "Dog copy assigned." << std::endl;
	return *this;
}

Dog::~Dog() {
	std::cout << "Dog destroyed." << std::endl;
}

void Dog::makeSound() const {
	std::cout << "Wau wau!!" << std::endl;
}
