#ifndef RECIPES
#define RECIPES

#include <string>
#include <vector>

class Recipe {
    private:
        std::string foodname;
        std::string foodingredients;
        std::string foodrecipe;
        std::vector<std::string> foodtags;
    public:
        Recipe(std::string food, std::string ingredients, std::string recipe, std::vector<std::string> tags) :
        foodname(food), foodingredients(ingredients), foodrecipe(recipe), foodtags(tags) {}

        std::string getname() const {return foodname;}
        std::string geting() const {return foodingredients;}
        std::string getrec() const {return foodrecipe;}
        std::vector<std::string> gettags() const {return foodtags;}
};

#endif