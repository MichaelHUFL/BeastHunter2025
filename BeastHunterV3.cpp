// ----------- List Libraries ------------------ //
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include "Character.h"
#include "Inventory.h"
#include "Dialogue.h"
#include "Headers.h"
using namespace std;

// ----------- Global Variables ------------------ //
Character mainCharacter; // Player's Character Object
char charType; // Character Type That Determines Combat Numbers
Inventory playerInventory; // Player's Inventory Object
Dialogue dialogueController; // Handles Game's Dialogue & Prompts
Headers headerController; // Hanfdles Game's Titles & Headers
bool loopController = false; // Is The Player Making A Decision?
int attackStepPlayer = 0; // What Attack The Player Is On (0-3)
int attackStepEnemy = 0; // What Attack The Enemy Is On (0-3)

// ----------- Prototype Functions ------------------ //
void createCharacter();
int displayChoices(const vector<string>&);
void pond();
void church();
void selfTurn();
void enemyTurn();

// ----------- Driver Function ------------------ //
int main()
{
    // Display Header
    headerController.gameTitle();

    // Create Character & Inventory
    createCharacter();
    mainCharacter.displayInfo();
    playerInventory.displayInventory();
    cout << "----------------------" << "\n\nFate is now in your hands...\n\n";

    /* Dialogue 1.1 */
    {
        cout << "You hear the crunching of the dried late-autumn leaves under your boots as you walk down the dirt path into the forest. "
             << "The breeze of the cold mountain air brushes past your shoulders and the back of your neck. You quickly take note that you do not wish to be out here past dark, as you are underprepared for the cold, harsh nights this land may bring. ";

        cout << "\n\n - Your name was " << mainCharacter.getName() << ", right? Wow! I can't believe this... I'm actually out here with a real Beast Hunter!\n\n"

             << "You nearly forgot you were being guided through this forest by a random village child. The child's comment suddenly brings you back to reality from your wondering thoughts.\n";
    }

    /* Choice Prompts 1.1 */
    while (loopController == false)
    {
        vector<string> testOpts = { "'Who are you?'", "'Where are we?'", "'What is a Beast Hunter?'", "(Examine Child)", "(Continue walking)" };
        int choice = displayChoices(testOpts);

        if (choice == 1) {dialogueController.displayDialogue(1);}
        else if (choice == 2) {dialogueController.displayDialogue(2);}
        else if (choice == 3)
        {
            //'What is a Beast Hunter?'
            cout << "\n - No need to act humble, Hunter " << mainCharacter.getName() << "! You beast hunters are the best hunters and trackers in all the lands! "
                 << "Why, I heard you hunters are hand picked by the lords of your cities to be sent into neighboring villages to help people, like folklore heroes! "
                 << "(The child's enthusiasm is entertaining; However, you are sure he doesn't know that beast hunters are usually prisoners or slaves sent by kings to hunt beasts so the king's soldiers aren't killed. After all, slaves and prisoners are expendable...)" << endl;
        }
        else if (choice == 4)
        {
            //Examine Child
            Character child("Barley", "Commoner", "Human", 10, 5);
            child.displayInfo();
            cout <<"\nHe appears to be just a young child, no older than 10 or so. He is covered in dirt, so perhaps his father is a farmer. However, his skin is oddly blemishless and doesn't have the usual damages of a farmer." << endl;
        }
        else if (choice == 5) {loopController = true;}
    }
    loopController = false;

    /* Dialogue 1.2 */
        dialogueController.displayDialogue(3);
        cout << "\n\n - " << mainCharacter.getName() << ", the path splits here. I haven't made it this far into the forest, I am not too sure where to go!\n";
        dialogueController.displayDialogue(4);

    /* Choice Prompts 1.2 */
    while (loopController == false)
    {
        vector<string> testOpts = { "'Are you sure we went the right way, kid?'", "(Go Left)", "(Go Right)"};
        int choice = displayChoices(testOpts);

        if (choice == 1) {dialogueController.displayDialogue(5);}
        else if (choice == 2) {pond(); loopController = true;}
        else if (choice == 3) {church(); loopController = true;}
    }
    loopController = false;

    /* Dialogue 4.1 */
    dialogueController.displayDialogue(22);

    /* Choice Prompts 4.1 */
    while (loopController == false)
    {
        vector<string> testOpts = { "(Kick a headstone) 'DAMN IT!...'", "(Lean on a headstone and think)", "(Do nothing)" };
        int choice = displayChoices(testOpts);

        if (choice == 1) {loopController = true;}
        else if (choice == 2) {loopController = true;}
        else if (choice == 3) {loopController = true;}
    }
    loopController = false;

    /* Dialogue 4.2 */
    dialogueController.displayDialogue(23);

    /* Choice Prompts 4.2 */
    while (loopController == false)
    {
        vector<string> testOpts = { "(Attack)", "(Flee)"};
        int choice = displayChoices(testOpts);

        if (choice == 1) {loopController = true;}
        else if (choice == 2) {dialogueController.displayDialogue(24); headerController.gameLose(); return 0;} /////// GAME LOSE
    }
    loopController = false;

    // Begin Combat
    int bossHealth = 150;
    int playerHealth = mainCharacter.getHealth();
    bool hasHealthPotion;

    // Introduce Combat Section
    headerController.combatHeader();

    // Combat Controller
    while (mainCharacter.getHealth() > 0 && bossHealth > 0)
    {
        enemyTurn();
        playerHealth -= 25;

        // Prompt Player Attack
        cout << "\n\n--------------------------------------------"
             << "\nMimicarian(HP) : " << bossHealth;
             mainCharacter.setHealth(playerHealth);
        cout << endl << mainCharacter.getName() << "(HP) : " << mainCharacter.getHealth()
             << "\n--------------------------------------------\n";
        while (loopController == false && mainCharacter.getHealth() > 1 && bossHealth > 1)
        {
            vector<string> testOpts = { "(Attack)", "(Heal)", "(Check Inventory)" };
            int choice = displayChoices(testOpts);

            if (choice == 1)
            {
                // (Attack)
                selfTurn();
                bossHealth -= (mainCharacter.getDamage());
                break;
            }
            else if (choice == 2)
            {
                // (Heal)
                bool hasHealthPotion = false;
                for (const string& str : playerInventory.inventory) {if (str == "Health Potion") {hasHealthPotion = true; break;}}
                if (!hasHealthPotion) {cout << "\nYou have no health potions!" << endl;} 
                else 
                {
                    cout << "\nYou drink a health potion!";
                    playerInventory.removeItem("Health Potion");
                    playerHealth += 100;
                    break;
                }
            }
            else if (choice == 3) {playerInventory.displayInventory();}
        }
    }
    loopController = false;

    // Determine Win/Lose
    if (playerHealth <= 0)
    {
        dialogueController.displayDialogue(25);
        headerController.gameLose();
        loopController = false;
    }
    else if (bossHealth <= 0)
    {
        dialogueController.displayDialogue(26);
        cout << "\n\n - " << mainCharacter.getName() << "... Hunter of Beasts... The fires of Nephilheim await your flesh... as will I...\n";
        dialogueController.displayDialogue(27);
        headerController.gameWin();
        loopController = false;
    }

    // End Game
    return 0;
}

// ----------- Gameplay Functions ------------------ //
void createCharacter()
{
    // Variables
    string name, race;
    int classChoice, raceChoice;

    // Prompt Inputs
    cout << "Enter your character's name: ";
    getline(cin, name);

    cout << "\nChoose a class:\n1. Warrior\n2. Archer\n3. Mage\nEnter your choice: ";
    cin >> classChoice;
    cin.ignore(); // Clear Buffer

    cout << "\nChoose a race:\n1. Human\n2. Elf\n3. Orc\nEnter your choice: ";
    cin >> raceChoice;
    cin.ignore();

    // Assign Race
    if (raceChoice == 1) { race = "Human"; }
    else if (raceChoice == 2) { race = "Elf"; }
    else if (raceChoice == 3) { race = "Orc"; }
    else { cout << "Invalid choice! Defaulting to Human.\n"; race = "Human"; }

    // Assign Class
    if (classChoice == 1)
    {
        mainCharacter = Warrior(name, race);
        // Warrior's Inventory
        playerInventory.addItem("Steel Sword");
        playerInventory.addItem("Health Potion");
        playerInventory.addItem("Gold Pouch");
        playerInventory.addItem("Note: Orders from the King");
        // Set Character Type To Global
        charType = 'W';
    }
    else if (classChoice == 2)
    {
        mainCharacter = Archer(name, race);
        // Archer's Inventory
        playerInventory.addItem("Hunting Bow");
        playerInventory.addItem("Arrow Quiver");
        playerInventory.addItem("Health Potion");
        playerInventory.addItem("Gold Pouch");
        playerInventory.addItem("Note: Orders from the King");
        // Set Character Type To Global
        charType = 'A';
    }
    else if (classChoice == 3)
    {
        mainCharacter = Mage(name, race);
        // Mage's Inventory
        playerInventory.addItem("Scroll of Fireball");
        playerInventory.addItem("Health Potion");
        playerInventory.addItem("Gold Pouch");
        playerInventory.addItem("Note: Orders from the King");
        // Set Character Type To Global
        charType = 'M';
    }
    else
    {
        cout << "Invalid choice! Defaulting to Warrior.\n";
        mainCharacter = Warrior(name, race);
        // Warrior's Inventory
        playerInventory.addItem("Steel Sword");
        playerInventory.addItem("Health Potion");
        playerInventory.addItem("Gold Pouch");
        playerInventory.addItem("Note: Orders from the King");
        // Set Character Type To Global
        charType = 'W';
    }
}

int displayChoices(const vector<string>& choices)
{
    // Variables
    int selection = 0;

    // Display Header
    cout << endl << "What is your next choice? " << endl;

    // Loop To Display Options
    for (size_t i = 0; i < choices.size(); ++i) {cout << i + 1 << ") " << choices[i] << endl;}

    // Get Input
    do
    {
        // Input User Decision
        cin >> selection;

        // Validate Player Choice
        if (cin.fail() || selection < 1 || selection > static_cast<int>(choices.size()))
        {
            cin.clear(); // Clear Input Buffer
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Please try again." << endl;
            selection = 0;
        }
    } while (selection == 0);

    // Return Input
    return selection;
}

// ----------- Environment Functions ------------------ //
void pond()
{
    bool insideLoopController = false;

    /* Dialogue P.1 */
    dialogueController.displayDialogue(6); 

    /* Choice Prompts P.1 */
    while (insideLoopController == false)
    {
        vector<string> testOpts = { "'I don't think that's the best idea, kid.'", "'For the love of Idun, kid, can you shut up?'", "(Remain Silent)" };
        int choice = displayChoices(testOpts);

        if (choice == 1) {dialogueController.displayDialogue(7); insideLoopController = true; }
        else if (choice == 2) {dialogueController.displayDialogue(8); insideLoopController = true;}
        else if (choice == 3) {insideLoopController = true;}
    }
    insideLoopController = false;

    /* Dialogue P.2 */
    dialogueController.displayDialogue(9);

    /* Choice Prompts P.2 */
    while (insideLoopController == false)
    {
        vector<string> testOpts = { "(Examine Bones)", "(Examine Barley)", "(Go to Path)" };
        int choice = displayChoices(testOpts);

        if (choice == 1) {dialogueController.displayDialogue(10);}
        else if (choice == 2) {dialogueController.displayDialogue(11);}
        else if (choice == 3) {dialogueController.displayDialogue(12); insideLoopController = true;}
    }
    insideLoopController = false;
}

void church()
{
    bool insideLoopController = false; //displayDialogue()

    /* Dialogue C.1 */
    dialogueController.displayDialogue(13);

    /* Choice Prompts C.1 */
    while (insideLoopController == false)
    {
        vector<string> testOpts = { "(Examine Blood)", "(Continue to Church Defensively)", "(Continue to Church Calmly)" };
        int choice = displayChoices(testOpts);

        if (choice == 1) {dialogueController.displayDialogue(14);}
        else if (choice == 2) {dialogueController.displayDialogue(15); insideLoopController = true;}
        else if (choice == 3) {dialogueController.displayDialogue(16); insideLoopController = true;}
    }
    insideLoopController = false;

    /* Dialogue C.2 */
    dialogueController.displayDialogue(17);

    /* Choice Prompts C.2 */
    while (insideLoopController == false)
    {
        vector<string> testOpts = { "'Is this the guard that went looking for the beast?'", "(Examine Interior)", "(Examine Corpse)", "(Exit Church)" };
        int choice = displayChoices(testOpts);

        if (choice == 1) {dialogueController.displayDialogue(18);}
        else if (choice == 2) {dialogueController.displayDialogue(19);}
        else if (choice == 3)
        {
            Character corpse("???", "Knight", "Elf", 0, 110);
            corpse.displayInfo();
            dialogueController.displayDialogue(20);
        }
        else if (choice == 4) {dialogueController.displayDialogue(21); insideLoopController = true;}
    }
    insideLoopController = false;
}

// ----------- Combat Functions ------------------ //

void selfTurn()
{
    // Turns
    if (attackStepPlayer == 0)
    {
        if (charType == 'W') {dialogueController.displayDialogue(28); attackStepPlayer++;}
        else if (charType == 'A') { dialogueController.displayDialogue(31); attackStepPlayer++; }
        else if (charType == 'M') { dialogueController.displayDialogue(34); attackStepPlayer++; }
    }
    else if (attackStepPlayer == 1)
    {
        if (charType == 'W') { dialogueController.displayDialogue(29); attackStepPlayer++; }
        else if (charType == 'A') { dialogueController.displayDialogue(32); attackStepPlayer++; }
        else if (charType == 'M') { dialogueController.displayDialogue(35); attackStepPlayer++; }
    }
    else if (attackStepPlayer == 2)
    {
        if (charType == 'W') { dialogueController.displayDialogue(30); attackStepPlayer++; }
        else if (charType == 'A') { dialogueController.displayDialogue(33); attackStepPlayer++; }
        else if (charType == 'M') { dialogueController.displayDialogue(36); attackStepPlayer++; }
    }
    else if (attackStepPlayer == 3)
    {
        if (charType == 'W') { dialogueController.displayDialogue(28); attackStepPlayer++; }
        else if (charType == 'A') { dialogueController.displayDialogue(31); attackStepPlayer++; }
        else if (charType == 'M') { dialogueController.displayDialogue(34); attackStepPlayer++; }
    }
}

void enemyTurn()
{
    // Turns
    if (attackStepEnemy == 0) {dialogueController.displayDialogue(37); attackStepEnemy++;}
    else if (attackStepEnemy == 1) { dialogueController.displayDialogue(38); attackStepEnemy++; }
    else if (attackStepEnemy == 2) { dialogueController.displayDialogue(39); attackStepEnemy++; }
    else if (attackStepEnemy == 3) { dialogueController.displayDialogue(37); attackStepEnemy++; }
}