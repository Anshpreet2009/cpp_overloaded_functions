#include <iostream>

void pizza();
void pizza(std::string topping1);
void pizza(std::string topping1, std::string topping2);

int main(){
    // Overloaded functions just mean different versions of the same function
    // It is valid for functions to have the same name but they must have different parameters
    // Here's an example:
    
    pizza();
    pizza("pepperoni");
    pizza("pepperoni", "mushroom");

    return 0;
}

void pizza(){
    std::cout << "Here's your pizza!\n";
}

void pizza(std::string topping1){
    std::cout << "Here's your " << topping1 << " pizza!\n";
}

void pizza(std::string topping1, std::string topping2){
    std::cout << "Here's your " << topping1 << " and " << topping2 << " pizza!\n";
}


