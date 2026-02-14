#include "filterrecipe.hpp"

#include <cstdlib>
#include <iostream>
#include <string>
#include <vector>

void filterrec(const RecipeLib& lib, const std::string& wantedtag) {
    bool found = false;
    for (const Recipe& recipe : lib.getall()) {
        std::vector<std::string> tags = recipe.gettags();
        for (const std::string& tag : tags) {
            if (tag == wantedtag) {
                found = true;
                std::cout << "Name: " << recipe.getname() << "\n";
                std::cout << "Ingredients: " << recipe.geting() << "\n";
                std::cout << "Recipe: " << recipe.getrec() << "\n";
                std::cout << "Tags: ";
                for (std::size_t i = 0; i < tags.size(); ++i) {
                    if (i > 0) {
                        std::cout << ", ";
                    }
                    std::cout << tags[i];
                }
                std::cout << "\n\n";
                break;
            }
        }
    }
    if (!found) {
        std::cout << "No recipes found for tag: " << wantedtag << "\n";
    }
}

void ranrec(const RecipeLib& lib) {
    const std::vector<Recipe>& recipes = lib.getall();
    if (recipes.empty()) {
        std::cout << "No recipes in library.\n";
        return;
    }

    std::size_t idx = static_cast<std::size_t>(std::rand()) % recipes.size();
    const Recipe& recipe = recipes[idx];
    std::cout << "Random Recipe: " << recipe.getname() << "\n";
    std::cout << "Ingredients:\n" << recipe.geting();
    std::cout << "Steps:\n" << recipe.getrec();
}
