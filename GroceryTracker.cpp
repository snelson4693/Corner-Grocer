
/*
 * Program Name: Corner Grocer
 * Developer: Shahdee S. Nelson
 * Date: December 13, 2026
 * Course: CS 210 - Programming Languages
 * Assignment: Project Three
 *
 * Description:
 * This file handles the grocery counts, item searches,
 * histogram, and menu options. It also saves everything
 * to a backup file so we can keep track of the purchases.
 */

#include "GroceryTracker.h"

#include <cctype>
#include <fstream>
#include <iostream>
#include <sstream>

using namespace std;

// First, we gotta read the grocery file and count how many times
// each item shows up. This saves us from counting everything ourselves.
bool GroceryTracker::loadItems(const string& t_fileName) {

    ifstream inputFile(t_fileName);

    // If the file isn't there, we can't do much with it.
    if (!inputFile.is_open()) {
        return false;
    }

    m_itemCounts.clear();

    string item;

    // Going through the entire file and adding one every time
    // we come across another item.
    while (inputFile >> item) {
        ++m_itemCounts[item];
    }

    return !inputFile.bad();
}

// Now we're saving all those counts in a backup file.
// This way we still got the information saved separately.
bool GroceryTracker::saveBackup(const string& t_fileName) const {

    ofstream outputFile(t_fileName);

    // Making sure we can actually create the backup.
    if (!outputFile.is_open()) {
        return false;
    }

    // Putting each grocery item and its count on its own line.
    for (const auto& entry : m_itemCounts) {
        outputFile << entry.first << " " << entry.second << endl;
    }

    outputFile.close();

    return outputFile.good();
}

// Some people type in all caps and others don't.
// This keeps that from messing up our item searches.
string GroceryTracker::lowerCase(string t_word) {

    for (char& letter : t_word) {
        letter = static_cast<char>(
            tolower(static_cast<unsigned char>(letter))
        );
    }

    return t_word;
}

// This lets the user look up one grocery item and see
// how many times somebody bought it.
void GroceryTracker::searchItem() const {

    cout << "Enter the item you want to find: ";

    string search;

    if (!getline(cin, search)) {
        return;
    }

    // Making sure the search works no matter how they type it.
    string target = lowerCase(search);

    for (const auto& entry : m_itemCounts) {

        if (lowerCase(entry.first) == target) {

            cout << entry.first << " was purchased "
                 << entry.second << " time(s)." << endl;

            return;
        }
    }

    // If the item ain't on the list, we're just showing zero.
    cout << search << " was purchased 0 time(s)." << endl;
}

// Showing every grocery item and how many times it was purchased.
void GroceryTracker::showFrequencies() const {

    cout << endl;
    cout << "ITEM FREQUENCIES" << endl;

    // Going through the list and printing all the numbers.
    for (const auto& entry : m_itemCounts) {

        cout << entry.first << " "
             << entry.second << endl;
    }
}

// Instead of showing just numbers, we're using stars.
// Each star represents one time that item was purchased.
void GroceryTracker::showHistogram() const {

    cout << endl;
    cout << "GROCERY HISTOGRAM" << endl;

    for (const auto& entry : m_itemCounts) {

        cout << entry.first << " "
             << string(entry.second, '*') << endl;
    }
}

// This is our main menu. The user can look up an item,
// check all the counts, see the histogram, or exit.
void GroceryTracker::runMenu() const {

    string choiceText;

    // Keeping the menu open until the user decides they're done.
    while (true) {

        cout << endl;
        cout << "===== CORNER GROCER =====" << endl;
        cout << "1. Look up an item" << endl;
        cout << "2. Show all item frequencies" << endl;
        cout << "3. Show the histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";

        if (!getline(cin, choiceText)) {
            cout << endl;
            cout << "Program Finished." << endl;
            return;
        }

        int choice = 0;
        char extra = '\0';

        istringstream input(choiceText);

        // Making sure somebody doesn't enter letters or something
        // outside the menu and mess up the whole program.
        if (!(input >> choice) || (input >> extra)) {

            cout << "Please enter a number from 1 to 4."
                 << endl;

            continue;
        }

        // Running whichever option the user picks.
        switch (choice) {

        case 1:
            // Looking up one grocery item.
            searchItem();
            break;

        case 2:
            // Showing the full list with all the counts.
            showFrequencies();
            break;

        case 3:
            // Showing the grocery counts using stars.
            showHistogram();
            break;

        case 4:
            // We're done, so closing the program.
            cout << "Program Finished." << endl;
            return;

        default:
            // If the number ain't between 1 and 4,
            // we're letting them try again.
            cout << "Please enter a number from 1 to 4."
                 << endl;
            break;
        }
    }
}
