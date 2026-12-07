#include "FragTrap.hpp"
#include <limits>

int main() {
// show construction order: ClapTrap first, then ScavTrap
	FragTrap a("SA");
	FragTrap b(a);
	FragTrap c;
	c = a;

	// show ScavTrap has its own attack message and 20 damage
	a.attack("some ClapTrap");

	// show that attack is limited to 50 energy points (1 already used above)
	for (int i = 0; i < 49; i++)
		a.attack("some ClapTrap");
	a.attack("some ClapTrap");
	a.beRepaired(1);

	// show that ScavTrap has 100 hit points and inherits takeDamage/beRepaired
	b.takeDamage(99);
	b.beRepaired(1);
	b.takeDamage(100);
	b.takeDamage(1);
	b.attack("some ClapTrap");
	b.beRepaired(std::numeric_limits<unsigned int>::max());

	// show that copy assignment kept the ScavTrap stats and guardGate works
	c.attack("some ClapTrap");
	c.highFiveGuys();

	// show that a plain ClapTrap still has its own stats and messages
	ClapTrap d("CA");
	d.attack("some ScavTrap");

	// show that through a ClapTrap reference, ClapTrap::attack is called
	// (attack is not virtual yet)
	ClapTrap &ref = a;
	ref.takeDamage(1);
	FragTrap e("SE");
	ClapTrap &ref2 = e;
	ref2.attack("some ClapTrap");

	// show destruction order: ScavTrap first, then ClapTrap (reverse of construction)
	return 0;
}
