#include<bits/stdc++.h>
using namespace std;

const int p = 6, a[] = {1, 2, 3, 4, 5, 6};

int main(){
    string name = "chord";
    string s = "g++ " + name + ".cpp -o " + name + "std=c++14 -Wall -fsanitize=address";
    system(s.c_str());
    system("g++ data.cpp -o data -std=c++14 -Wall -fsanitize=address");
    system("g++ baoli.cpp -o baoli -std=c++14 -Wall -fsanitize=address");
    while(1){
        system("./data");
        string s2 = "./" + name;
        system(s2.c_str());
        system("./baoli");
        string s3 = "diff -Z " + name + ".out baoli.out";
        system(s3.c_str());
    }

    return 0;
}