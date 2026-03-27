// List Libraries
#include <iostream>
#include <string>
using namespace std;

// POLYMORPHISM: Character is Parent Class, while the differtent classes are Child Classes.
// ENCAPSALATION: Getters & Setters Used To Keep Private Variables Locked In Here
#pragma once
class Character 
{
    // Variables
    protected:
        string name;
        string characterClass;
        string characterRace;
        int health;
        int damage;
    public:
        Character(string n = "Unknown", string c = "None", string r = "Unknown", int hp = 0, int dmg = 0) : name(n), characterClass(c), characterRace(r), health(hp), damage(dmg) {}
    
    // Getters & Setters
    string getName() { return name; }
    string getClassType() { return characterClass; }
    string getRace() { return characterRace; }
    int getHealth() { return health; }
    int getDamage() { return damage; }
    void setName(string n) { name = n; }
    void setRace(string r) { characterRace = r; }
    void setHealth(int hp) { health = (hp >= 0) ? hp : 0; } // Health CAN NOT be Negative!
    void setDamage(int dmg) { damage = (dmg >= 0) ? dmg : 0; } // Damage CAN NOT be Negative!

    // Functions
    void displayInfo() 
    {
        cout << "\n --- " << name << "'s Character --- " << endl;
        cout << "----------------------";
        cout << "\nName: " << name
             << "\nClass: " << characterClass
             << "\nRace: " << characterRace
             << "\nHealth (HP): " << health
             << "\nDamage (DMG): " << damage\
             << endl;
    }
};

// ------------------------------ CLASSES --------------------------- //
// Warrior
class Warrior : public Character 
{
    // Variables
    public:
        Warrior(string n, string r) : Character(n, "Warrior", r, 100, 25) {}
};

// Archer
class Archer : public Character 
{
    // Variables
    public:
        Archer(string n, string r) : Character(n, "Archer", r, 50, 50) {}
};

// Mage
class Mage : public Character
{
    // Variables
    public:
        Mage(string n, string r) : Character(n, "Mage", r, 30, 100) {}
};