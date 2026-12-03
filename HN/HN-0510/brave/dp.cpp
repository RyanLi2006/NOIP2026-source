#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int main() {
    if (system("diff -b -B brave7.ans brave7.out")) cout << "WA";
    else cout << "AC";
    return 0;
}