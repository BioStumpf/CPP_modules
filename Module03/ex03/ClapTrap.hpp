#ifndef CLAPTRAP
#define CLAPTRAP

#include <string>

class ClapTrap {
public:
	ClapTrap();
	ClapTrap(const std::string &name);
	ClapTrap(const ClapTrap &);
	ClapTrap &operator=(const ClapTrap &);
	~ClapTrap();

	void attack(const std::string &target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);

protected:
	//setters
	void set_name(const std::string &name);
	void set_hit_points(const unsigned int &hit_points);
	void set_energy_points(const unsigned int &energy_points);
	void set_attack_damage(const unsigned int &attack_damage);
	//getters
	const std::string &get_name() const;
	const unsigned int &get_hit_points() const;
	const unsigned int &get_energy_points() const;
	const unsigned int &get_attack_damage() const;

private:
	std::string		_name;
	unsigned int	_hit_points;
	unsigned int	_energy_points;
	unsigned int	_attack_damage;

};

#endif
