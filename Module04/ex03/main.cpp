#include "Brain.hpp"
#include "Dog.hpp"
#include <stdint.h>
#include "Cat.hpp"
#include <iostream>
#define MAX 100

void print_nl() {
	std::cout << "\n" << std::endl;
}

int main() {
	//check that animal cant be instanciated
	// Animal a;


	//init a brain i can use and modify
	Brain *brain = new Brain();
	for (uint8_t i = 0; i < 100; i++) {
		brain->set_idea(i, "EMPTYNESS");
	}


	//init animal pointer array
	Animal* arr[MAX];


	//make halve cats and halve dogs
	uint8_t i = 0;

	//dogs
	arr[i++] = new Dog();
	arr[i++] = new Dog(*brain);
	//brain changes, but is deepcopied into Dog, so Dog shouldnt change
	brain->set_idea(0, "TOYYYYYY");
	arr[i] = new Dog(*static_cast<Dog*>(arr[i - 1]));
	//change brain

	while (++i < (MAX / 2)) {
		arr[i] = new Dog(*brain);
	}

	//cats
	while (i < MAX) {
		arr[i++] = new Cat();
	}


	//delete brain to check for deepcopy
	delete brain;


	//print animal sounds
	for (uint8_t i = 0; i < MAX; i++) {
		arr[i]->makeSound();
		print_nl();
	}

	//print animal brain
	for (uint8_t i = 0; i < MAX; i++) {
		arr[i]->screamIdeas();
		print_nl();
	}

	//destroy
	for (uint8_t i = 0; i < MAX; i++) {
		delete arr[i];
	}

	return 0;
}
