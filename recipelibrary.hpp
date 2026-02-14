#ifndef RECIPELIB
#define RECIPELIB

#include <vector>

#include "recipe.hpp"

class RecipeLib {
    private:
        std::vector<Recipe> recipelibrary;
    public:
        void addrec();
        void recview() const;
        const std::vector<Recipe>& getall() const {return recipelibrary;}
        
};

#endif