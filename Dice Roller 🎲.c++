#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    cout << "You rolled: " << 1+rand()%6 << "\n";
}
