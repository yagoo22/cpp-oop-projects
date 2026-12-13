#include <iostream>
#include <cstring>

using namespace std;

// Global game balance constant
const double MAX_GLOBAL_DAMAGE = 200.0;

class EnchantedWeapon {
private:
    int weaponID;
    char* weaponName;
    double baseDamage;
    double durability;
    char* loreScroll;

public:
    // Parameterized Constructor (Dynamic Memory Allocation & Shadowing handling with this->)
    EnchantedWeapon(int weaponID, const char* weaponName, double baseDamage, double durability, const char* loreScroll) {
        this->weaponID = weaponID;
        this->baseDamage = baseDamage;
        this->durability = durability;

        // Dynamic memory allocation and copying for weaponName
        this->weaponName = new char[strlen(weaponName) + 1];
        strcpy(this->weaponName, weaponName);

        // Dynamic memory allocation and copying for loreScroll
        this->loreScroll = new char[strlen(loreScroll) + 1];
        strcpy(this->loreScroll, loreScroll);
    }

    // Destructor: Memory Leak önlemek için dinamik alanlarý serbest býrakýr
    ~EnchantedWeapon() {
        delete[] weaponName;
        delete[] loreScroll;
        cout << "[Destructor Executed] Weapon ID " << weaponID << " dynamic memory freed." << endl;
    }

    // Upgrade damage with global scope resolution check (::MAX_GLOBAL_DAMAGE)
    EnchantedWeapon& upgradeDamage(double amount) {
        this->baseDamage += amount;
        if (this->baseDamage > ::MAX_GLOBAL_DAMAGE) {
            cout << "This weapon is pretty overpowered!" << endl;
            this->baseDamage = ::MAX_GLOBAL_DAMAGE;
        }
        return *this;
    }

    // Repair weapon durability
    EnchantedWeapon& repairWeapon(double amount) {
        this->durability += amount;
        if (this->durability > 100.0) {
            this->durability = 100.0;
        }
        return *this;
    }

    // Infuse element magic
    EnchantedWeapon& infuseElement(const char* element) {
        cout << "Weapon " << this->weaponName << " successfully infused with " << element << " magic!" << endl;
        return *this;
    }

    // Sharpen edge with global scope resolution check
    EnchantedWeapon& sharpenEdge(double amount) {
        this->baseDamage += amount;
        if (this->baseDamage > ::MAX_GLOBAL_DAMAGE) {
            cout << "This weapon is pretty overpowered!" << endl;
            this->baseDamage = ::MAX_GLOBAL_DAMAGE;
        }
        return *this;
    }

    // Display current stats without lore
    void displayStats() {
        cout << "Weapon ID: " << weaponID
             << " | Name: " << weaponName
             << " | Damage: " << baseDamage
             << " | Durability: " << durability << "%" << endl;
    }

    // Friend Function declaration
    friend void inspectWeaponLore(const EnchantedWeapon& weapon);
};

// Global Friend Function Definition
void inspectWeaponLore(const EnchantedWeapon& weapon) {
    cout << "Lore Scroll Content: " << weapon.loreScroll << endl;
}

int main() {
    int id;
    double damage, durability;
    char name[100];
    char lore[250];
    char element[50];
    double upgradeAmount, repairAmount, sharpenAmount;

    cout << "--- RPG Weapon Customization System ---" << endl;
    cout << "Enter Weapon ID: ";
    cin >> id;
    cin.ignore(); // Tam satýr okumadan önce cin arabelleðini temizler

    cout << "Enter Weapon Name: ";
    cin.getline(name, 100);

    cout << "Enter Initial Base Damage: ";
    cin >> damage;

    cout << "Enter Initial Durability (0-100): ";
    cin >> durability;
    cin.ignore();

    cout << "Enter Weapon Lore Description: ";
    cin.getline(lore, 250);

    cout << "Enter Elemental Infusion Type (e.g., Fire, Ice): ";
    cin.getline(element, 50);

    // Create Instance using Parameterized Constructor
    EnchantedWeapon weapon1(id, name, damage, durability, lore);

    cout << "\n--- Initial Weapon Status ---" << endl;
    weapon1.displayStats();

    cout << "\nEnter Damage Upgrade Amount: ";
    cin >> upgradeAmount;

    cout << "Enter Repair Amount: ";
    cin >> repairAmount;

    cout << "Enter Sharpening Bonus Amount: ";
    cin >> sharpenAmount;

    cout << "\nExecuting Method Chaining.." << endl;

    // METHOD CHAINING CALL (Tüm metotlar peþ peþe çaðrýlýyor)
    weapon1.infuseElement(element)
           .upgradeDamage(upgradeAmount)
           .repairWeapon(repairAmount)
           .sharpenEdge(sharpenAmount);

    cout << "\n--- Updated Weapon Status After Chaining ---" << endl;
    weapon1.displayStats();

    cout << "\n--- Weapon Lore ---" << endl;
    inspectWeaponLore(weapon1);

    cout << endl;
    return 0; // main biterken Destructor otomatik çalýþýr
}
