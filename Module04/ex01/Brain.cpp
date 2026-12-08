#include "Brain.hpp"
#include <cstdint>

Brain::Brain() {}

Brain::Brain(const IdeaArray &ideas) {
	for (uint8_t i = 0; i < 100; i++) {
		this->ideas[i] = ideas[i];
	}
}

Brain::Brain(const Brain &other) {
	*this = other;
}

Brain &Brain::operator=(const Brain &other) {
	for (uint8_t i = 0; i < 100; i++) {
		this->ideas[i] = other.ideas[i];
	}
	return *this;
}

const Brain::IdeaArray &Brain::get_ideas() const {
	return this->ideas;
}
