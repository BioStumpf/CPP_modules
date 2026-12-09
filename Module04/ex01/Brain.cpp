#include "Brain.hpp"
#include <iostream>

Brain::Brain() {
	std::cout << "Brain default constructed." << std::endl;
}

Brain::Brain(const Brain &other) {
	*this = other;
	std::cout << "Brain copy constructed." << std::endl;
}

Brain &Brain::operator=(const Brain &other) {
	for (uint8_t i = 0; i < 100; i++) {
		this->ideas[i] = other.ideas[i];
	}
	return *this;
}

Brain::~Brain() {
	std::cout << "Brain destroyed." << std::endl;
}

const Brain::IdeaArray &Brain::get_ideas() const {
	return this->ideas;
}

void Brain::set_idea(const uint8_t idx, const std::string &idea) {
	if (idx >= 100)
		return ;
	this->ideas[idx] = idea; 
}
