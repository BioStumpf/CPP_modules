#include "FragTrap.hpp"
#include <limits>

int main() {
	FragTrap a("SA");
	FragTrap b(a);
	FragTrap c;
	c = a;

	//100 energy, after nothing works
	for (int i = 0; i < 100; i++)
		a.attack("some ClapTrap");
	a.attack("some ClapTrap");
	a.beRepaired(1);

	//we can take damage and heal ourselfs
	b.takeDamage(99);
	b.beRepaired(1);
	b.takeDamage(100);
	b.takeDamage(1);
	b.attack("some ClapTrap");
	b.beRepaired(std::numeric_limits<unsigned int>::max());

	//copy construction works and we have special high five ability
	c.attack("some ClapTrap");
	c.highFiveGuys();

	//clap trap remains with its own attack function
	ClapTrap d("CA");
	d.attack("some ScavTrap");

	return 0;
}
