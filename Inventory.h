// List Libraries
#include <iostream>
#include <string>
#include <vector>
using namespace std;

#pragma once
class Inventory
{
	public:
	// Variables
	vector<string> inventory;

	// Add an Item
	void addItem(const string& theItem) {inventory.push_back(theItem);}

	// Remove an Item
	void removeItem(const string& theItem)
	{
		auto invit = find(inventory.begin(), inventory.end(), theItem);

		if (invit != inventory.end()) { inventory.erase(invit); }
		else {/* Do Nothing, Item Not In Inventory!*/ }
	}

	// Display Inventory
	void displayInventory()
	{
		// If Inventory is Empty
		if (inventory.empty()) { cout << "Your Inventory Is Empty!\n"; return; }

		// Loop Through Inventory and Show Contents
		cout << "\n ---- Inventory ---- \n";
		for (const auto& theItem : inventory) { cout << "- " << theItem << endl; }
	}
};