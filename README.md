# CPP03 - Inheritance and Polymorphism

A comprehensive C++ project demonstrating object-oriented programming concepts including inheritance, polymorphism, and proper resource management through virtual destructors.

## Project Overview

This project consists of three exercises that progressively build a robot class hierarchy:
- **ex00**: `ClapTrap` - Base class with fundamental mechanics
- **ex01**: `ScavTrap` - Derived class inheriting from `ClapTrap`
- **ex02**: `FragTrap` - Another derived class demonstrating multiple inheritance patterns

## Key Concepts

### Virtual Destructors
All base classes use `virtual` destructors to ensure proper cleanup when derived class objects are deleted through base class pointers.

```cpp
virtual ~ClapTrap();
```

### Constructor Chaining
Derived classes properly invoke parent constructors in their initialization lists:

```cpp
ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
    // Initialize ScavTrap-specific members
}
```

### Copy Semantics
Proper implementation of copy constructors and assignment operators that delegate to parent classes:

```cpp
ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    ClapTrap::operator=(other);  // Call parent assignment
    return *this;
}
```

## Exercise Details

### EX00 - ClapTrap
**Base class with core robot mechanics**

**Features:**
- Default and parameterized constructors
- Copy constructor and assignment operator
- Core methods: `attack()`, `takeDamage()`, `beRepaired()`
- Energy and HP system management

**Build & Run:**
```bash
cd ex00
make
./claptrap
```

### EX01 - ScavTrap
**Inherits from ClapTrap with enhanced stats**

**Enhancements:**
- 100 HP (vs ClapTrap's 10)
- 50 Energy (vs ClapTrap's 10)
- 20 Attack Damage (vs ClapTrap's 0)
- New method: `guardGate()` - places ScavTrap in guardian mode

**Build & Run:**
```bash
cd ex01
make
./scavtrap
```

### EX02 - FragTrap
**Another derived class with different stats and abilities**

**Enhancements:**
- 100 HP (same as ScavTrap)
- 100 Energy (more than ScavTrap)
- 30 Attack Damage (highest of all classes)
- New method: `highFivesGuys()` - requests high fives

**Build & Run:**
```bash
cd ex02
make
./fragtrap
```

## Class Hierarchy

```
ClapTrap (base class)
├── ScavTrap
└── FragTrap
```

## Core Mechanics

### Attack System
- Consumes 1 energy point
- Fails if robot has 0 energy or 0 HP
- Output shows attacker, target, and damage dealt

### Damage System
- Takes damage amount as parameter
- HP cannot go below 0
- Dead robots (0 HP) cannot act

### Repair System
- Consumes 1 energy point
- Restores HP
- Fails if robot has 0 energy or 0 HP

## Compilation

All exercises compile with strict flags:
```
-Wall -Wextra -Werror -std=c++98
```

**Compile all parts:**
```bash
cd ex00 && make && cd ../ex01 && make && cd ../ex02 && make
```

**Clean all parts:**
```bash
cd ex00 && make fclean && cd ../ex01 && make fclean && cd ../ex02 && make fclean
```

## File Structure

```
CPP03/
├── ex00/
│   ├── ClapTrap.cpp
│   ├── ClapTrap.hpp
│   ├── main.cpp
│   └── Makefile
├── ex01/
│   ├── ClapTrap.cpp
│   ├── ClapTrap.hpp
│   ├── ScavTrap.cpp
│   ├── ScavTrap.hpp
│   ├── main.cpp
│   └── Makefile
├── ex02/
│   ├── ClapTrap.cpp
│   ├── ClapTrap.hpp
│   ├── ScavTrap.cpp
│   ├── ScavTrap.hpp
│   ├── FragTrap.cpp
│   ├── FragTrap.hpp
│   ├── main.cpp
│   ├── Makefile
│   └── test_comprehensive.cpp
└── README.md
```

## Learning Outcomes

✅ Inheritance patterns in C++  
✅ Virtual functions and polymorphism  
✅ Constructor/destructor chaining  
✅ Proper copy semantics with inheritance  
✅ Resource management best practices  
✅ Method overriding in derived classes  

## Notes

- All classes follow the Rule of Five (constructor, copy constructor, assignment operator, destructor)
- Virtual destructors prevent memory leaks when deleting derived objects through base pointers
- Code adheres to C++98 standard for compatibility
- All constructors/destructors print diagnostic output for debugging inheritance chains