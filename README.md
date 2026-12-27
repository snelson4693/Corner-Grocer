# Corner Grocer

Corner Grocer is a C++ application I built to help track grocery purchases and figure out which items customers are buying the most. Instead of having somebody manually count everything, the program reads the purchase records, keeps track of each item, and gives users different ways to view that information.

## Features

- Search for a grocery item and see how many times it was purchased.
- View the complete list of grocery items and their purchase counts.
- Display a histogram using asterisks to represent purchases.
- Automatically save purchase frequencies to a file called `frequency.dat`.
- Handle invalid menu choices and allow searches regardless of capitalization.

## Technologies Used

- C++17
- Visual Studio Code
- C++ Standard Library
- File input and output
- Maps for storing purchase frequencies

## Running the Program

Download the repository and make sure the following files are together in the same folder:

- `main.cpp`
- `GroceryTracker.h`
- `GroceryTracker.cpp`
- `CS210_Project_Three_Input_File.txt`

Open that folder in Visual Studio Code and run these commands in the terminal.

**Compile:**

`g++ -std=c++17 main.cpp GroceryTracker.cpp -o CornerGrocer.exe`

**Run:**

`.\CornerGrocer.exe`

The program will display four menu options and create `frequency.dat` automatically.

## Project Reflection

The whole idea behind Corner Grocer was to make tracking grocery purchases a lot easier. Instead of somebody having to count everything themselves, the program handles it automatically. One thing I think I did pretty well was keeping everything organized using separate files and a GroceryTracker class. I also used a map to store the grocery items and their totals, which made it easier to pull up the information whenever somebody needed it.

To be honest, one of the more challenging parts was getting everything to work together, especially reading the file, counting the items correctly, and displaying those numbers in a histogram. I worked through it by testing each menu option in Visual Studio Code and comparing the results with the original grocery file. I also made sure the program wouldn't just mess up if somebody entered the wrong menu option. If I was to improve anything, I'd probably add a way for the store to enter new purchases directly into the program. I'd also add more automated testing and improve how the program handles file errors. That would make things easier to maintain and more reliable.

One thing I learned from this project was how important it is to keep code organized and easy to understand. I separated the different features into their own functions and added comments explaining what was going on. That way, if I ever wanted to change something or add another feature, I wouldn't have to go through the entire program trying to figure everything out again. I'm still learning C++, but working on this helped me get more comfortable with classes, file handling, and organizing code. These are definitely things I can see myself using again in other projects, especially as I continue working toward becoming a software developer.
