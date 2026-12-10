#pragma once

namespace Schoolsubj {
	struct Menu_item {
		const char* const title;
        const Menu_item* (*func)(const Menu_item* current); 
        const Menu_item* const *children; 
        int children_count;
        Menu_item* parent = nullptr; 
    };
}