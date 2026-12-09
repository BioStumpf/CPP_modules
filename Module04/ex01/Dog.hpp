#ifndef DOG
#define DOG

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal {
public:
	Dog();
	Dog(const Dog &);
	Dog(const Brain &);
	Dog &operator=(const Dog &);
	~Dog();

	void makeSound() const;
	void screamIdeas() const;

private:
	Brain *brain;

};

#endif
