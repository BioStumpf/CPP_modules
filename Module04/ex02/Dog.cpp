#include "Dog.hpp"
#include <iostream>
#include <stdint.h>

//you could also leave out Animal() as default constructor of base class is called by default
Dog::Dog() : Animal(), brain(new Brain()) {
	this->type = "Dog";
	for (uint8_t i = 0; i < 100; i++) {
		this->brain->set_idea(i, "FOOD???");
	}
	std::cout << "Dog default constructed." << std::endl;
}

Dog::Dog(const Brain &other_brain) : Animal(), brain(new Brain(other_brain)) {
	this->type = "Dog";
	std::cout << "Dog constructed from other brain." << std::endl;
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
		this->brain = new Brain(*other.brain);
	}
	std::cout << "Dog copy assigned." << std::endl;
	return *this;
}

Dog::~Dog() {
	std::cout << "Dog destroyed." << std::endl;
	delete this->brain;
}

void Dog::makeSound() const {
	std::cout << "Wau wau!!" << std::endl;
}

void Dog::screamIdeas() const {
	for (uint8_t i = 0; i < 100; i++) {
		std::cout << brain->get_ideas()[i] << std::endl;
	}
}
