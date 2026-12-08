#include "DiamondTrap.hpp"
#include <limits>

int main() {
// show construction order: ClapTrap first, then ScavTrap
	DiamondTrap a("DA");
	DiamondTrap b(a);
	DiamondTrap c;
	c = a;

	//we have scavtrap energy:
	for (int i = 0; i < 50; i++)
		a.attack("some ClapTrap");
	a.attack("some ClapTrap");
	a.beRepaired(1);

	//FragTrap hit points
	b.takeDamage(99);
	b.beRepaired(1);
	b.takeDamage(100);
	b.takeDamage(1);
	b.attack("yeeeee");
	b.beRepaired(std::numeric_limits<unsigned int>::max());

	//copy assignment works + FragTrap and ScavTrap specific functions are retained
	c.attack("leleleel");
	c.highFiveGuys();
	c.guardGate();

	// show that a plain ClapTrap still has its own stats and messages
	ClapTrap d("CA");
	d.attack("unidentified Clappy trappy");

	return 0;
}
