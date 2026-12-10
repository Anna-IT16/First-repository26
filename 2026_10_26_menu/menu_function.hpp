#pragma once
#include "menu.hpp"

namespace Schoolsubj {
	extern const Menu_item* exit(const Menu_item* current);
    extern const Menu_item* back_to_main_menu(const Menu_item* current);
    extern const Menu_item* show_menu(const Menu_item* current);
}