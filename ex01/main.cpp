#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main (int argc, char **argv)
{
    (void) argc;
    (void) argv;
    ClapTrap robot1;
    ScavTrap *robot2 = new ScavTrap("memo the fish");
    robot1.setName("aboood");
    robot1.attack("memo the fish");
    robot2->takeDamage(0);
    robot2->attack("aboood");
    robot1.takeDamage(0);
    robot1.beRepaired(5);
    robot2->beRepaired(1);
    robot2->guardGate();
    delete robot2;
}