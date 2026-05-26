#include <iostream>
#include <windows.h>
#include "Character.h"
#include "HawkinsCitizen.h"
#include "UpsideDownCreature.h"
#include "Telepath.h"
#include "BossMonster.h"
#include "Demodog.h"

int main() {
    
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, "uk_UA.UTF-8");

    std::cout << "Stranger Things Database (Polymorphism Check)\n\n";

    std::cout << "Equipping custom weapon for Стів...\n";
    HawkinsCitizen* steve = new HawkinsCitizen("Стів Гарінґтон", 1);
    steve->equipWeapon("Бита", true); 
    std::cout << "----------------------------------------------------\n";

 
    Character* strangerThings[4];
    strangerThings[0] = new HawkinsCitizen("Дастін Хендерсон", 1);
    strangerThings[1] = new UpsideDownCreature("Демогоргон", 1, "Вогонь");
    strangerThings[2] = new Telepath("Одинадцята (Оді)", 1, 9000);
    strangerThings[3] = new BossMonster("Векна (Генрі Кріл)", 4, "Музика", 4);


    for (int i = 0; i < 4; i++) {
        strangerThings[i]->getInfo(); 
        strangerThings[i]->doAction(); 
        std::cout << "----------------------------------------------------\n";
    }

    for (int i = 0; i < 4; i++) {
        delete strangerThings[i];
    }
    delete steve;

 #include <iostream>
#include <windows.h>
#include "Demodog.h"

    std::cout << "ДОСЛІДЖЕННЯ 1: РОМБОПОДІБНЕ УСПАДКУВАННЯ\n\n";
    
    Demodog* dart = new Demodog("Дарт (Демособака)", 2);
    delete dart;
    
    std::cout << "РОМБ ЗНИЩЕНО\n\n";
    
    std::cout << "----------------------------------------------------\n\n";

    std::cout << "ДОСЛІДЖЕННЯ 2: УСПАДКУВАННЯ ВІД ТРЬОХ ПРЕДКІВ\n\n";
    
    ShadowMonster* mindFlayer = new ShadowMonster("Тіньовий Монстр", 2);
    delete mindFlayer;
    
    std::cout << "АБСОЛЮТНОГО МОНСТРА ЗНИЩЕНО\n\n";

    return 0;
}

