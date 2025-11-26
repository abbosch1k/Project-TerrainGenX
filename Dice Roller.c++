#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    cout << "Rolling dice... You got: " << (rand() % 6 + 1) << endl;
    return 0;
}
