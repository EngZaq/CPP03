#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap{
    private:
        std::string _name;
        unsigned int _hit_point;
        unsigned int _energy;
		unsigned int _attack_damage;


    public:
        ClapTrap();
		ClapTrap(const std::string& name);
		ClapTrap(const ClapTrap &other);
		ClapTrap &operator=(const ClapTrap &other);
        virtual ~ClapTrap();

		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);

		std::string getName() const;
		unsigned int getHitPoint() const;
		unsigned int getEnergy() const;
		unsigned int getAttackDamage() const;

		void setHitPoint(unsigned int hp);
		void setEnergy(unsigned int energy);
		void setAttackDamage(unsigned int damage);
        void setName(const std::string& name);
};
#endif