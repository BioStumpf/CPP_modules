#include "WrongCat.hpp"
#include <iostream>

//you could also leave out Animal() as default constructor of base class is called by default
WrongCat::WrongCat() : WrongAnimal() {
	this->type = "WrongCat";
	std::cout << "WrongCat default constructed." << std::endl;
}

//here we need the constructor for Animal(other), cause otherwise the default constructor would be called
WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other) {
	std::cout << "WrongCat copy constructed." << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other) {
	this->WrongAnimal::operator=(other);
	// this->type = other.type; //this works the same
	std::cout << "WrongCat copy assigned." << std::endl;
	return *this;
}

WrongCat::~WrongCat() {
	std::cout << "WrongCat destroyed." << std::endl;
}

void WrongCat::makeSound() const {
	std::cout << "Mauz WRONG!!" << std::endl;
}
