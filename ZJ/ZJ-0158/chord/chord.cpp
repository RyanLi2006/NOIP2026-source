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
int ID,T;
ll a,b;
ll mylcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(cin(ID,T);T;T--){
        cin(a,b);
        if(a==b){
            print(a),pc(endl);
            continue;
        }
        if(a<b)swap(a,b);
        ll d=a-b,res=a*b;
        for(ll i=1,g,ta,tb;i*i<=d;i++){
            if(d%i)continue;
            g=i;
            ta=(a+g-1)/g*g,tb=(b+g-1)/g*g;
            //cerr<<"g="<<g<<" ("<<ta<<","<<tb<<")\n";
            res=min(res,mylcm(ta,tb));
            g=d/i;
            ta=(a+g-1)/g*g,tb=(b+g-1)/g*g;
            //cerr<<"g="<<g<<" ("<<ta<<","<<tb<<")\n";
            res=min(res,mylcm(ta,tb));
        }
        print(res),pc(endl);
    }
    return 0;
}
/*
ulimit -v 1000000
ulimit -s 1000000
g++ chord.cpp -o chord -Wall -Wextra -std=c++14 -Og -g -Dlocal -fsanitize=address,undefined
g++ chord.cpp -o chord -std=c++14 -O2
diff -s -w chord.out chord6.ans
*/