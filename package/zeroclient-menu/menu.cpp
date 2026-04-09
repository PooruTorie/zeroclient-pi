#include <iostream>
#include <string>

void showMenu() {
    std::cout << "==== Zero Client Menu ====\n";
    std::cout << "1. Connect to Arch Linux (SSH)\n";
    std::cout << "2. Connect to Arch Linux (VNC)\n";
    std::cout << "3. Connect to Windows (RDP)\n";
    std::cout << "4. Exit\n";
    std::cout << "Select option: ";
}

int main() {
    while (true) {
        showMenu();
        int choice;
        std::cin >> choice;

        switch(choice) {
            case 1:
                system("ssh user@arch-ip");  // replace with real IP
                break;
            case 2:
                system("vncviewer arch-ip:1"); // VNC client
                break;
            case 3:
                system("xfreerdp /v:windows-ip /u:user /p:password /f");
                break;
            case 4:
                std::cout << "Exiting...\n";
                return 0;
            default:
                std::cout << "Invalid choice!\n";
        }
    }
}
