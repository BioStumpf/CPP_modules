#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include <iostream>

int main() {
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	const WrongAnimal* metaWrong = new WrongAnimal();
	const WrongAnimal* iWrong = new WrongCat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	std::cout << iWrong->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	metaWrong->makeSound();
	iWrong->makeSound();

	delete meta; delete j; delete i; delete metaWrong; delete iWrong;
// c++ -Wall -Wextra -Werror -std=c++98 -MMD -MP -MF dep/main.d -c main.cpp -o obj/main.o
// main.cpp:15:2: error: delete called on non-final 'Animal' that has virtual functions but n
// on-virtual destructor [-Werror,-Wdelete-non-abstract-non-virtual-dtor]
//         delete meta; delete j; delete i;
//         --> if the destructor is non virtual, the compiler will call the desctructor of the baseclass (e.g. ~Animal()) so not the destructor meant for the actual derived class (e.g. ~Dog() which is the actual class).
//         this is undefined, so remember: if class is used via a baseclass pointer, destructors should be virtual too, so that the compiler can select the correct desctructor also trough Basepointers
	return 0;
}
