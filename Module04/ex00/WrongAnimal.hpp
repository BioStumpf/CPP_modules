#ifndef WRONGANIMAL
#define WRONGANIMAL

#include <string>

class WrongAnimal {
public:
	WrongAnimal();
	WrongAnimal(const WrongAnimal &);
	WrongAnimal &operator=(const WrongAnimal &);
	virtual ~WrongAnimal();

	const std::string &getType() const;
	void makeSound() const;

protected:
	std::string type;
	
};

#endif
