
/*
 * Program Name: Corner Grocer
 * Developer: Shahdee S. Nelson
 * Date: December 13, 2026
 *
 * Description:
 * This program keeps track of all the groceries people
 * bought throughout the day. It reads everything from
 * a text file, counts how many times each item shows up,
 * and gives the user a few different ways to check
 * those numbers. It also creates a backup file so
 * we don't lose track of the information.
 */

#include "GroceryTracker.h"
#include <iostream>

using namespace std;

int main() {

    // Getting the grocery tracker ready so we can start using it.
    GroceryTracker tracker;

    // First, we gotta make sure the grocery file is actually there.
    // If it ain't, there's no point trying to run the program.
    if (!tracker.loadItems("CS210_Project_Three_Input_File.txt")) {
        cerr << "Couldn't open the grocery file. Make sure it's in the right folder." << endl;
        return 1;
    }

    // Now we're saving all the grocery counts in another file.
    // This way we got a backup of everything that was purchased.
    if (!tracker.saveBackup("frequency.dat")) {
        cerr << "Couldn't create the backup file." << endl;
        return 1;
    }

    // Everything's good, so now we can pull up the menu.
    // The user gets to decide what they wanna look at.
    tracker.runMenu();

    // We're done here, so the program can close out.
    return 0;
}
