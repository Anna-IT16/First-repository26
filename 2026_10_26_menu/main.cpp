#include "menu.hpp"
#include "menu_function.hpp"
#include <iostream>

int main(){
	Schoolsubj::Menu_item subject_1 = {"1 - Русский язык", Schoolsubj::show_menu};
    Schoolsubj::Menu_item subject_2 = {"2 - Русская литература", Schoolsubj::show_menu};
    Schoolsubj::Menu_item subject_3 = {"3 - Математика", Schoolsubj::show_menu};
	Schoolsubj::Menu_item subject_4 = {"4 - Я люблю физкультуру", Schoolsubj::show_menu};
	Schoolsubj::Menu_item back_to_second_level = {"0 - Выйти в предыдущее меню", Schoolsubj::back_to_main_menu};
    Schoolsubj::Menu_item* subject_children[] = {&back_to_second_level, &subject_1, &subject_2, &subject_3, &subject_4};
	
	const int subject_size = sizeof(subject_children) / sizeof(subject_children[0]);
	
    Schoolsubj::Menu_item submenu_1 = {"1 - Изучать предметы 1-го класса", Schoolsubj::show_menu, subject_children, subject_size};
    Schoolsubj::Menu_item submenu_2 = {"2 - Изучать предметы 2-го класса", Schoolsubj::show_menu};
    Schoolsubj::Menu_item submenu_3 = {"3 - Изучать предметы 3-го класса", Schoolsubj::show_menu};
    Schoolsubj::Menu_item submenu_back_to_main = {"0 - Выйти в главное меню", Schoolsubj::back_to_main_menu};
    Schoolsubj::Menu_item* second_level_children[] = {&submenu_back_to_main, &submenu_1, &submenu_2, &submenu_3};
	
	const int second_level_size = sizeof(second_level_children) / sizeof(second_level_children[0]);
	
	Schoolsubj::Menu_item next = {"1 - Предметы какого класса школы вы хотите учить", Schoolsubj::show_menu, second_level_children, second_level_size};
    Schoolsubj::Menu_item exit = {"0 - Я уже закончил школу и всё знаю", Schoolsubj::exit};
	
	Schoolsubj::Menu_item* main_children[] = {&exit, &next};
    const int main_size = sizeof(main_children) / sizeof(main_children[0]);
	
	Schoolsubj::Menu_item main_menu = {nullptr, Schoolsubj::show_menu, main_children, main_size};
    Schoolsubj::Menu_item second_level = {nullptr, Schoolsubj::show_menu, second_level_children, second_level_size, &main_menu};
    back_to_second_level.parent = &next;
    submenu_back_to_main.parent = &main_menu;
	
	const Schoolsubj::Menu_item* current = &main_menu;
	
	main_menu.func(&main_menu);
    int user_input;
    while(true){
        std::cin >> user_input; 
        std::cout << std::endl;
        const Schoolsubj::Menu_item* chose = current->children[user_input];
        current = chose->func(chose);  
    }
}