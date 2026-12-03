#include<bits/stdc++.h>
using namespace std;
signed main(){
    system("g++ qwq.cpp -o qwq -O2");
    system("g++ std.cpp -o std -O2");
    system("g++ data.cpp -o data -O2");

    for(int i=1;i<=100000;i++){
        cerr<<"competing"<<i<<'\n';
        system("./data > data.in");
        system("./qwq < data.in > qwq.out");
        system("./std < data.in > std.out");
        if(system("diff qwq.out std.out -BD ")) break;
    }





    return 0;
}