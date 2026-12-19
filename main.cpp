#include <iostream>

static void a() {
    for (int i = 1; i <= 5; i++) {
        std::cout << "\ti = " << i << std::endl;
    }
}

static void b() {
    int x, y, z;
    x = y = z = 50;
    std :: cout << x+y+z << " birds in the flock";
}

int main() {
    constexpr auto lang = "C++";
    std::cout << "testing testing " << lang << "!\n";

    a();
    b();
    return 0;
}

