#include "menu_function.hpp"
#include <cstdlib>
#include <iostream>

namespace Schoolsubj {
    const Menu_item* back_to_main_menu(const Menu_item* current) {
        show_menu(current->parent);
        return current->parent;
    }

    const Menu_item* exit(const Menu_item* current) {
        std::exit(0);
        return(current);
    }
    const Menu_item* show_menu(const Menu_item* current) {
        for (int i = 1; i < current->children_count; ++i){
            std::cout << current->children[i]->title << '\n';
        }
        std::cout << current->children[0]->title << '\n';
        return current;   
    }
}