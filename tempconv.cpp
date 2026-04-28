//   ______                                     __                
//  /_  __/__  ____ ___  ____  ___  _________ _/ /___  __________ 
//   / / / _ \/ __ `__ \/ __ \/ _ \/ ___/ __ `/ __/ / / / ___/ _ \
//  / / /  __/ / / / / / /_/ /  __/ /  / /_/ / /_/ /_/ / /  /  __/
// /_/  \___/_/ /_/ /_/ .___/\___/_/   \__,_/\__/\__,_/_/   \___/ 
//                   /_/                                          
//                                    __           
//   _________  ____ _   _____  _____/ /____  _____
//  / ___/ __ \/ __ \ | / / _ \/ ___/ __/ _ \/ ___/
// / /__/ /_/ / / / / |/ /  __/ /  / /_/  __/ /    
// \___/\____/_/ /_/|___/\___/_/   \__/\___/_/     


#include <iostream>  
#include <string>    

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    
    double temperature;  
    std::string fromUnit;     
    std::string toUnit;       

    std::cout << "=====Temperature Converter=====" << std::endl;
    std::cout << "Available units: C (Celsius), F (Fahrenheit), K (Kelvin)" << std::endl;
    std::cout << std::endl;

    std::cout << "Введите температуру: ";
    while (!(std::cin >> temperature))
    {
        std::cin.clear();            
        std::cin.ignore(1000, '\n');
        std::cout << "Ошибка: введите число! Попробуйте снова: ";
    }

    std::cout << "Enter the source unit (C / F / K): ";
    std::cin >> fromUnit; 

    std::cout << "Enter the target unit (C / F / K): ";
    std::cin >> toUnit; 

    double result;  

    if (fromUnit == "C" && toUnit == "F")  // из Цельсия в Фаренгейт
    {
        result = temperature * 9.0 / 5.0 + 32; 
    }
    else if (fromUnit == "C" && toUnit == "K")  // из Цельсия в Кельвин
    {
        result = temperature + 273.15;
    }
    else if (fromUnit == "F" && toUnit == "C")  // из Фаренгейта в Цельсий
    {
        result = (temperature - 32) * 5.0 / 9.0;
    }
    else if (fromUnit == "F" && toUnit == "K")  // из Фаренгейта в Кельвин
    {
        result = (temperature - 32) * 5.0 / 9.0 + 273.15;
    }
    else if (fromUnit == "K" && toUnit == "C")  // из Кельвина в Цельсий
    {
        result = temperature - 273.15;
    }
    else if (fromUnit == "K" && toUnit == "F")  // из Кельвина в Фаренгейт
    {
        result = (temperature - 273.15) * 9.0 / 5.0 + 32;
    }
    else if (fromUnit == toUnit) 
    {
        result = temperature;
    }
    else 
    {
        std::cout << "Error: unknown units of measurement!" << std::endl;
        return 1; 
    }

    std::cout << std::endl;
    std::cout << "Result: " << temperature << " " << fromUnit
         << " = " << result << " " << toUnit << std::endl;

    return 0; 
}