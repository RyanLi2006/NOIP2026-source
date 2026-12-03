#include <iostream>
using i64=long long;
int testcase,T;
i64 a,b;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin>>testcase>>T;
    while(T--){
        std::cin>>a>>b;
        if(a<b) std::swap(a,b);
        if(a%b==0){
            std::cout<<a<<"\n";
            continue;
        }
        i64 d=a-b;
        i64 cycle=a/d;
        std::cout<<d*cycle*(cycle+1)<<"\n";
    }
    std::cout<<std::flush;
    return 0;
}

// g++ -std=c++14 -O2 -Wall -Wextra -pedantic -o chord chord.cpp
// ./chord.exe

/*
0 5
5 11
9 9
8 3
3 8
4 13
*/
/*
0 22
1 8
2 9
3 10
4 11
5 12
6 13
7 14
8 15
9 16
10 17
11 18
12 19
13 20
14 21
15 22
16 23
17 24
18 25
19 26
20 27
21 28
22 29
*/
/*
0 22
1 9
2 10
3 11
4 12
5 13
6 14
7 15
8 16
9 17
10 18
11 19
12 20
13 21
14 22
15 23
16 24
17 25
18 26
19 27
20 28
21 29
22 30
*/