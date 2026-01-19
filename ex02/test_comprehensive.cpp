#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main() {
    std::cout << "=== FRAGTRAP COMPREHENSIVE TEST ===" << std::endl;
    
    // Test 1: Basic construction
    {
        std::cout << "\n[Test 1] Basic construction" << std::endl;
        FragTrap f1("Frag1");
        std::cout << "Name: " << f1.getName() << std::endl;
        std::cout << "HP: " << f1.getHitPoint() << " Energy: " << f1.getEnergy() << std::endl;
    }
    
    // Test 2: Copy constructor
    {
        std::cout << "\n[Test 2] Copy constructor" << std::endl;
        FragTrap f2("Original");
        FragTrap f3 = f2;
        std::cout << "f3 Name: " << f3.getName() << std::endl;
    }
    
    // Test 3: Assignment operator
    {
        std::cout << "\n[Test 3] Assignment operator" << std::endl;
        FragTrap f4("Source");
        FragTrap f5("Target");
        f5 = f4;
        std::cout << "f5 after assignment: " << f5.getName() << std::endl;
    }
    
    // Test 4: Attack and energy depletion
    {
        std::cout << "\n[Test 4] Multiple attacks (energy depletion)" << std::endl;
        FragTrap f6("Attacker");
        std::cout << "Initial energy: " << f6.getEnergy() << std::endl;
        for (int i = 0; i < 5; i++) {
            f6.attack("enemy");
            std::cout << "Energy after attack " << (i+1) << ": " << f6.getEnergy() << std::endl;
        }
    }
    
    // Test 5: Damage and death
    {
        std::cout << "\n[Test 5] Damage until death" << std::endl;
        FragTrap f7("Fragile");
        std::cout << "Initial HP: " << f7.getHitPoint() << std::endl;
        f7.takeDamage(50);
        std::cout << "After 50 damage: " << f7.getHitPoint() << std::endl;
        f7.takeDamage(100);  // Try to overkill
        std::cout << "After 100 damage (overkill): " << f7.getHitPoint() << std::endl;
        f7.attack("someone");  // Should fail
    }
    
    // Test 6: ScavTrap for comparison
    {
        std::cout << "\n[Test 6] ScavTrap comparison" << std::endl;
        ScavTrap s1("Scav1");
        std::cout << "ScavTrap HP: " << s1.getHitPoint() << " Energy: " << s1.getEnergy() << std::endl;
    }
    
    // Test 7: Default constructor
    {
        std::cout << "\n[Test 7] Default constructor" << std::endl;
        FragTrap f8;
        std::cout << "Default name: " << f8.getName() << std::endl;
    }
    
    std::cout << "\n=== END OF TEST ===" << std::endl;
    return 0;
}
