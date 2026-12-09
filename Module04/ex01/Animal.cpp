#include <iostream>
#include "Animal.hpp"

Animal::Animal() : type("Animal") {
	std::cout << "Animal default constructed." << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type) {
	std::cout << "Animal copy constructed." << std::endl;
}

Animal &Animal::operator=(const Animal &other) {
	std::cout << "Animal copy assigned." << std::endl;
	this->type = other.type;
	return *this;
}

Animal::~Animal() {
	std::cout << "Animal destroyed." << std::endl;
}

void Animal::makeSound() const {
	std::cout << "I DONT MAKE A SOUND!!!" << std::endl;
}

void Animal::screamIdeas() const {}

const std::string &Animal::getType() const {
	return this->type;
}
