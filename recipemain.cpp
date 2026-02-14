#include <ctime>
#include <iostream>
#include <limits>
#include <string>

#include "filterrecipe.hpp"
#include "recipelibrary.hpp"

void startpanel(RecipeLib& lib, bool& quit) {
    std::cout << "Welcome to 'What To Cook - this week'\n";
    std::cout << "Select Your Next Meal:\n";
    std::cout << "1. Filter Your Choice\n";
    std::cout << "2. Randomize Your Choice\n";
    std::cout << "3. View Recipes\n";
    std::cout << "4. Add a Recipe\n";
    std::cout << "5. Quit\n";

    int choicenum = 0;
    std::cin >> choicenum;
    if (!std::cin) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Try again.\n\n";
        return;
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    if (choicenum == 1) {
        std::cout << "What tag would you like to filter for?\n";
        std::string destag;
        std::getline(std::cin, destag);
        filterrec(lib, destag);
    } else if (choicenum == 2) {
        ranrec(lib);
    } else if (choicenum == 3) {
        lib.recview();
    } else if (choicenum == 4) {
        lib.addrec();
    } else if (choicenum == 5) {
        std::cout << "See you for your next experience\n";
        quit = true;
    } else {
        std::cout << "Invalid Input. Try Again\n";
    }

    std::cout << "\n";
}

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    RecipeLib lib;
    bool quit = false;
    while (!quit) {
        startpanel(lib, quit);
    }

    std::cout << "See You Next Time\n";
    return 0;
}
