// skid-multi-tool.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <Windows.h>

using string = std::string;

int main()
{
	int choice;
    string banner = R"(
  /$$$$$$  /$$       /$$       /$$       /$$ /$$           /$$ /$$ /$$
 /$$__  $$| $$      |__/      | $$      | $$|__/          | $$| $$| $$
| $$  \__/| $$   /$$ /$$  /$$$$$$$  /$$$$$$$ /$$  /$$$$$$ | $$| $$| $$
|  $$$$$$ | $$  /$$/| $$ /$$__  $$ /$$__  $$| $$ /$$__  $$| $$| $$| $$
 \____  $$| $$$$$$/ | $$| $$  | $$| $$  | $$| $$| $$$$$$$$|__/|__/|__/
 /$$  \ $$| $$_  $$ | $$| $$  | $$| $$  | $$| $$| $$_____/            
|  $$$$$$/| $$ \  $$| $$|  $$$$$$$|  $$$$$$$| $$|  $$$$$$$ /$$ /$$ /$$
 \______/ |__/  \__/|__/ \_______/ \_______/|__/ \_______/|__/|__/|__/
                                                                                          
                    Why am i making an ascii banner holy skid
                    
                    - 1: Sticky notes
                    - 2: Discord
                    - 3: LibreWolf
                    - 4: Chromium
                                                                                       
                                                                                       )";

    std::cout << banner << std::endl;
	std::cout << "Enter the number of the tool you want to open: ";
	std::cin >> choice;

	switch (choice) {
        case 1:
            system("start \"\" \"C:\\Program Files\\LibreWolf\\librewolf.exe\"");
		    break;
        case 2:
            system("start \"\" \"C:\Users\ralsei\AppData\Local\Discord\Update.exe\"");
            break;
		case 3:
            system("start \"\" \"C:\\Program Files\\LibreWolf\\librewolf.exe\"");
			break;
        case 4:
            system("start \"\" \"C:\\Users\\ralsei\\Desktop\\chrome-win\"");
			break;
		default:
            std::cout << "Invalid choice. Please enter a number between 1 and 4." << std::endl;
			break;
    }

	return 0;
}