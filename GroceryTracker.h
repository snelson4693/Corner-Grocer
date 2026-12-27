
#ifndef CORNER_GROCER_GROCERY_TRACKER_H_
#define CORNER_GROCER_GROCERY_TRACKER_H_

#include <map>
#include <string>

// This class handles all the grocery tracking stuff.
// It keeps count of everything and lets us pull up the results.
class GroceryTracker {
public:

    // Reading the grocery file and keeping track of each item.
    bool loadItems(const std::string& t_fileName);

    // Saving everything in another file for backup.
    bool saveBackup(const std::string& t_fileName) const;

    // Bringing up the menu so the user can pick what they wanna do.
    void runMenu() const;

private:

    // Keeping the grocery names and how many times each one shows up.
    std::map<std::string, int> m_itemCounts;

    // Making sure uppercase and lowercase don't mess up our searches.
    static std::string lowerCase(std::string t_word);

    // These handle the different options in our menu.
    void searchItem() const;
    void showFrequencies() const;
    void showHistogram() const;
};

#endif
