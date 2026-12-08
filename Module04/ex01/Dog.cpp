#include "Dog.hpp"
#include <iostream>

//you could also leave out Animal() as default constructor of base class is called by default
Dog::Dog() : Animal(), brain(new Brain()) {
	this->type = "Dog";
	std::cout << "Dog default constructed." << std::endl;
}

//here we need the constructor for Animal(other), cause otherwise the default constructor would be called
Dog::Dog(const Dog &other) : Animal(other), brain(new Brain(*other.brain)) {
	std::cout << "Dog copy constructed." << std::endl;
}

Dog &Dog::operator=(const Dog &other) {
	//guard self assignment, cause if we delete our own brain pointer
	//and then read from it we will segfault
	if (this != &other) {
		delete this->brain;
		this->Animal::operator=(other);
	}
	std::cout << "Dog copy assigned." << std::endl;
	return *this;
}

Dog::~Dog() {
	delete this->brain;
	std::cout << "Dog destroyed." << std::endl;
}

void Dog::makeSound() const {
	std::cout << "Wau wau!!" << std::endl;
}
