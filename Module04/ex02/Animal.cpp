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

const std::string &Animal::getType() const {
	return this->type;
}
//now no function bodies to all pure virtual functions anymore
//since we can not instanciate this class anyways we also dont need it.
//note: all subclasses inheriting from this abstract class must have all virtual functions defined
