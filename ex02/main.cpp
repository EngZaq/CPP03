#include "FragTrap.hpp"


int main() {
    FragTrap frag("Grenade");

   frag.attack("some innocent barrel");
    
    frag.takeDamage(20); // Should drop to 80 HP
    frag.beRepaired(10); // Should rise to 90 HP (cost 1 energy)

    // Specific to FragTrap
    frag.highFivesGuys();

    std::cout << "\n### TESTING DESTRUCTION ###" << std::endl;
    return 0;
}