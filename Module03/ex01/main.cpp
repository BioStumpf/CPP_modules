#include "ScavTrap.hpp"
#include <limits>

int main() {
	ScavTrap a("SA");
	ScavTrap b(a);
	ScavTrap c;
	c = a;

	//50 lives, after we cant do anything anymore
	for (int i = 0; i < 50; i++)
		a.attack("some ClapTrap");
	a.attack("some ClapTrap");
	a.beRepaired(1);

	// we have 100 lives
	b.takeDamage(99);
	b.beRepaired(1);
	b.takeDamage(100);
	b.takeDamage(1);
	b.attack("some ClapTrap");
	b.beRepaired(std::numeric_limits<unsigned int>::max());

	//copy assignment works
	c.attack("some ClapTrap");
	c.guardGate();

	//claptrap base class remains with its own function implemetations
	ClapTrap d("CA");
	d.attack("some ScavTrap");

	// through a ClapTrap reference, ClapTrap::attack is called -> static object type matters here 
	ClapTrap &ref = a;
	ref.takeDamage(1);
	ScavTrap e("SE");
	ClapTrap &ref2 = e;
	ref2.attack("some ClapTrap");

	return 0;
}
