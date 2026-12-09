#include "Cat.hpp"
#include "Animal.hpp"
#include <iostream>

//you could also leave out Animal() as default constructor of base class is called by default
Cat::Cat() : Animal(), brain(new Brain()) {
	this->type = "Cat";
	for (uint8_t i = 0; i < 100; i++) {
		this->brain->set_idea(i, "I dont like you.");
	}
	std::cout << "Cat default constructed." << std::endl;
}

Cat::Cat(const Brain &other_brain) : Animal(), brain(new Brain(other_brain)) {
	this->type = "Cat";
	std::cout << "Cat constructed from other brain." << std::endl;
}

//here we need the constructor for Animal(other), cause otherwise the default constructor would be called
Cat::Cat(const Cat &other) : Animal(other), brain(new Brain(*other.brain)) {
	this->type = "Cat";
	std::cout << "Cat copy constructed." << std::endl;
}

Cat &Cat::operator=(const Cat &other) {
	if (this != &other) {
		delete this->brain;
		this->Animal::operator=(other);
		this->brain = new Brain(*other.brain);
	}
	std::cout << "Cat copy assigned." << std::endl;
	return *this;
}

Cat::~Cat() {
	std::cout << "Cat destroyed." << std::endl;
	delete this->brain;
}

void Cat::makeSound() const {
	std::cout << "Mauz!!" << std::endl;
}

void Cat::screamIdeas() const {
	for (uint8_t i = 0; i < 100; i++) {
		std::cout << brain->get_ideas()[i] << std::endl;
	}
}
