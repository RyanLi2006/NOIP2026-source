#include<bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define pb push_back
#define endl '\n'
using namespace std;
using ll=long long;
using pii=array<int,2>;
inline void read(){}
template<class T,class...T2>
inline void read(T&ret,T2&...rest){
    ret=0;char c=gc();bool f=c=='-';
    for(;!isdigit(c)&&c!=EOF;c=gc())f=c=='-';
    for(;isdigit(c);c=gc())ret=ret*10+c-'0';
    if(f)ret=-ret;
    read(rest...);
}
#define cin(...) read(__VA_ARGS__)
template<class T>
inline void print(T x){
    static int sta[35];
    int top=0,f=x<0;
    if(f)x=-x;
    do sta[top++]=x%10;while(x/=10);
    if(f)pc('-');
    for(;top>0;)pc(sta[--top]+'0');
}
int main(){
    freopen("x.in","r",stdin);
    freopen("x.out","w",stdout);

    return 0;
}
/*
ulimit -v 1000000
ulimit -s 1000000
g++ x.cpp -o x -Wall -Wextra -std=c++14 -Og -g -Dlocal -fsanitize=address,undefined
g++ x.cpp -o x -std=c++14 -O2
diff -s -w x.out x.ans
*/