#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("Default"), _hit_point(10), _energy(10), _attack_damage(0)
{
    std::cout << "ClapTrap default constructor called" <<  std::endl;
}

ClapTrap::ClapTrap(const std::string& name): _name(name), _hit_point(10), _energy(10), _attack_damage(0)
{
    std::cout << "ClapTrap parameterized constructor called" <<  std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "ClapTrap copy constructor called" <<  std::endl;
    *this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "ClapTrap copy assignment operator called" <<  std::endl;
    if (this != &other)
    {
        this->_name = other._name;
        this->_hit_point = other._hit_point;
        this->_energy = other._energy;
        this->_attack_damage = other._attack_damage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor called" <<  std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if(_energy <= 0 || _hit_point <= 0)
    {
        std::cout << "ClapTrap " << _name << " has no energy or hit points left to attack!" << std::endl;
        return;
    }
    std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attack_damage << " points of damage!" << std::endl;
    _energy--;


}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_hit_point == 0)
	{
		std::cout << "ClapTrap " << _name << " is already dead!" << std::endl;
		return;
	}
	if (amount >= _hit_point)
		_hit_point = 0;
	else
		_hit_point -= amount;
	std::cout << "ClapTrap " << _name << " takes " << amount 
			  << " points of damage! Current HP: " << _hit_point << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if(_energy <= 0 || _hit_point <= 0)
    {
        std::cout << "ClapTrap " << _name << " has no energy or hit points left to repair!" << std::endl;
        return;
    }
    std::cout << "ClapTrap " << _name << " is repaired by " << amount << " points!" << std::endl;
    _hit_point += amount;
    _energy--;
}

std::string ClapTrap::getName() const
{
    return _name;
}

unsigned int ClapTrap::getHitPoint() const
{
    return _hit_point;
}

unsigned int ClapTrap::getEnergy() const
{
    return _energy;
}

unsigned int ClapTrap::getAttackDamage() const
{
    return _attack_damage;
}

void ClapTrap::setHitPoint(unsigned int hp)
{
    _hit_point = hp;
}

void ClapTrap::setEnergy(unsigned int energy)
{
    _energy = energy;
}

void ClapTrap::setAttackDamage(unsigned int damage)
{
    _attack_damage = damage;
}

void ClapTrap::setName(const std::string& name)
{
    _name = name;
}