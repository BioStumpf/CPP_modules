#include "Cat.hpp"
#include "Animal.hpp"
#include <iostream>

//you could also leave out Animal() as default constructor of base class is called by default
Cat::Cat() : Animal() {
	this->type = "Cat";
	std::cout << "Cat default constructed." << std::endl;
}

//here we need the constructor for Animal(other), cause otherwise the default constructor would be called
Cat::Cat(const Cat &other) : Animal(other) {
	std::cout << "Cat copy constructed." << std::endl;
}

Cat &Cat::operator=(const Cat &other) {
	this->Animal::operator=(other);
	// this->type = other.type; //this works the same
	std::cout << "Cat copy assigned." << std::endl;
	return *this;
}

Cat::~Cat() {
	std::cout << "Cat destroyed." << std::endl;
}

void Cat::makeSound() const {
	std::cout << "Mauz!!" << std::endl;
}
