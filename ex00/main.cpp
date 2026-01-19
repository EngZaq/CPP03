#include "ClapTrap.hpp"
#include <iostream>

int main() {
    ClapTrap a("ali");
    ClapTrap b("abo_hmead");
    ClapTrap c(a);
    c = b;

    a.attack("some random target"); 
    a.takeDamage(5);                
    a.beRepaired(3);               
    
    for (int i = 0; i < 8; i++) {
        a.attack("spam target");
    }
    std::cout << "--- Expecting failure below ---" << std::endl;
    a.attack("target when tired");  // Should fail
    a.beRepaired(5);                // Should fail


    b.takeDamage(9);  // HP goes to 1
    b.takeDamage(5);  // HP goes to 0 (cannot go negative with unsigned)
    
    b.attack("zombie target");   // Should fail (dead)
    b.beRepaired(10);            // Should fail (dead)

    std::cout << "\n### DESTRUCTORS ###" << std::endl;
    return 0;
}