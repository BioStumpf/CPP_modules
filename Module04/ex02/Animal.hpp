#ifndef ANIMAL
#define ANIMAL

#include <string>

class Animal {
public:
	Animal();
	Animal(const Animal &);
	Animal &operator=(const Animal &);
	virtual ~Animal();

	const std::string &getType() const;
	virtual void makeSound() const = 0;
	virtual void screamIdeas() const = 0;

protected:
	std::string type;
	
};

#endif
