#include<bits/stdc++.h>
using namespace std;

const int p = 6, a[] = {1, 2, 3, 4, 5, 7};

int main(){
    string name = "brave";
    string s = "g++ " + name + ".cpp -o " + name + "std=c++14 -Wall -fsanitize=address";
    system(s.c_str());
    for(int i = 0; i < p; i++){
        string s2 = "cp " + name + to_string(a[i]) + ".in " + name + ".in";
        system(s2.c_str());
        string s3 = "./" + name;
        system(s3.c_str());
        string s4 = "diff -Z " + name + ".out " + name + to_string(a[i]) + ".ans";
        if(system(s4.c_str())) break;
        cout << a[i] << " AC!\n";
    }

    return 0;
}