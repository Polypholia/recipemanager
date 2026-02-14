#include "recipelibrary.hpp"
#include <iostream>
#include <limits>
#include <string>

void RecipeLib::addrec() {
    std::string name, recipe, ingredients;
    std::vector<std::string> tags;
    std::string tag;

    std::string ingline;
    std::string recline;
    
    std::cout << "Name of Recipe:\n";
    std::getline(std::cin >> std::ws, name);

    std::cout << "List of Ingredients (type stop to finish):\n";
    while (std::getline(std::cin, ingline)) {
        if (ingline == "stop") {
            break;
        }
        ingredients += ingline + '\n';
    }
    
    std::cout << "Recipe Steps (type stop to finish):\n";
    while (std::getline(std::cin, recline)) {
        if (recline == "stop") {
            break;
        }
        recipe += recline + '\n';
    }

    std::cout << "Add the 3 tags (cuisine origin, main ingredient, difficulty to create):\n";
    for (int i = 0; i < 3; i++) {
        std::getline(std::cin >> std::ws, tag);
        tags.push_back(tag);
    }

    recipelibrary.emplace_back(name, ingredients, recipe, tags);

    std::cout << "Recipe has been added.\n";
}

void RecipeLib::recview() const {
    if (recipelibrary.empty()) {
        std::cout << "No recipes in library.\n";
        return;
    }

    for (std::size_t i = 0; i < recipelibrary.size(); ++i) {
        const Recipe& r = recipelibrary[i];
        std::cout << "Recipe " << (i + 1) << ": " << r.getname() << "\n";
        std::cout << "Ingredients:\n" << r.geting();
        std::cout << "Steps:\n" << r.getrec();
        std::cout << "Tags: ";

        std::vector<std::string> tags = r.gettags();
        for (std::size_t t = 0; t < tags.size(); ++t) {
            if (t > 0) {
                std::cout << ", ";
            }
            std::cout << tags[t];
        }
        std::cout << "\n\n";
    }
}
