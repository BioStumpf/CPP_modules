#ifndef CAT
#define CAT

#include "Animal.hpp"

class Cat : public Animal {
public:
	Cat();
	Cat(const Cat &);
	Cat &operator=(const Cat &);
	~Cat();

	void makeSound() const;

};

#endif
