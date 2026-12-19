#include <iostream>

bool ticking = true;
int x = 0;
int z = 0;

static void get_input() {
    std::string input;
    std::cin >> input;
    switch (input[0]) {
        case 'l':
            x+=5;
            break;
        case 'r':
            x-=5;
            break;
        case 'u':
            z+=5;
            break;
        case 'd':
            z-=5;
            break;
        case 'q':
            ticking = false;
            break;
    }
    std::cout << "(" << x << ", " << z << ")" << std::endl;
}

int main() {
    std::cout << "testing testing\n";
    while (ticking) {
        get_input();
    }
    return 0;
}

