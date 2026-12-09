#ifndef CAT
#define CAT

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal {
public:
	Cat();
	Cat(const Cat &);
	Cat(const Brain &);
	Cat &operator=(const Cat &);
	~Cat();

	void makeSound() const;
	void screamIdeas() const;

private:
	Brain *brain;

};

#endif
