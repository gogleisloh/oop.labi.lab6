#include "DungeonEditor.hpp"
#include "NPCFactory.hpp"
#include "Observers.hpp"
#include <iostream>
#include <memory>

int main() {
    try {
        std::cout << "=== Dungeon Editor for Balagur Fate 3 ===" << std::endl;
        std::cout << "Variant 8: Squirrel, Werewolf, Druid" << std::endl << std::endl;
        
        DungeonEditor editor;
        
        editor.addObserver(std::make_shared<ConsoleObserver>());
        editor.addObserver(std::make_shared<FileObserver>());
        
        std::cout << "1. Adding NPCs..." << std::endl;
        editor.addNPC(NPCFactory::createNPC("Squirrel", 100, 100, "NutCracker"));
        editor.addNPC(NPCFactory::createNPC("Squirrel", 150, 200, "AcornHunter"));
        editor.addNPC(NPCFactory::createNPC("Werewolf", 300, 300, "MoonHowler"));
        editor.addNPC(NPCFactory::createNPC("Werewolf", 250, 350, "SilverFang"));
        editor.addNPC(NPCFactory::createNPC("Druid", 400, 100, "OakSage"));
        editor.addNPC(NPCFactory::createNPC("Druid", 450, 200, "ForestWalker"));
        
        std::cout << "\n2. Current NPCs:" << std::endl;
        editor.printAll();
        
        std::cout << "\n3. Saving to file..." << std::endl;
        editor.saveToFile("dungeon.txt");
        
        std::cout << "\n4. Loading from file..." << std::endl;
        DungeonEditor editor2;
        editor2.addObserver(std::make_shared<ConsoleObserver>());
        editor2.loadFromFile("dungeon.txt");
        editor2.printAll();
        
        std::cout << "\n5. Starting battle with range 250:" << std::endl;
        editor.startBattle(250.0f);
        
        std::cout << "\n6. Survivors:" << std::endl;
        editor.printAll();
        
        std::cout << "\n7. Saving survivors to file..." << std::endl;
        editor.saveToFile("dungeon_after_battle.txt");
        
        std::cout << "\n=== Program completed successfully ===" << std::endl;
        std::cout << "Check log.txt for detailed battle log." << std::endl;
        
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
    
    return 0;
}