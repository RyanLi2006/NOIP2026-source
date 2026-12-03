#include<bits/stdc++.h>
using namespace std;

int main() {
    while(1) {
        system("./gen");
        system("./brave");
        system("./brute");
        if(system("diff brave.out brute.out")) {
            cout << "ERROR\n";
            break;
        }
        cout << "YES\n";
    }
    return 0;
}

// ulimit -s 262144 && cd ~/HN-0034/brave && g++ -O2 -std=c++14 -Wall -fsanitize=address,undefined duipai.cpp -o duipai && time ./duipai