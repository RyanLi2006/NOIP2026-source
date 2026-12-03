#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using uint=unsigned int;
using LLL=__int128;
using uLLL=unsigned __int128;
int Type;
template<typename T>
void read(T &x){
    x=0;bool flag=false;char ch=getchar();
    while(ch<'0'||'9'<ch){if(ch=='-')flag=true;ch=getchar();}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    x=(flag?-x:x);
}
template<typename T>
void output(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) output(x/10);
    putchar(x%10+'0');
}
#define debug(x) cerr<<#x<<": "<<x<<"\n";
int n,m;
void Main(){
    read(n),read(m);
    if(n==m){
        output(n);
        putchar('\n');
        return;
    }
    long long ans=LONG_LONG_MAX;
    int delta=abs(n-m);
    for(int i=1;i*i<=delta;++i){
        if(delta%i==0){
            int x=(-m)%i;
            if(x<0) x+=i;
            ans=min(ans,(ll)(m+x)/i*(n+x));
            if(i*i!=delta){
                int tmp=delta/i;
                int x=(-m)%tmp;
                if(x<0) x+=tmp;
                ans=min(ans,(ll)(m+x)/tmp*(n+x));
            }
        }
    }
    output(ans);
    putchar('\n');
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int Tcases=1;
    read(Type);
    read(Tcases);
    while(Tcases--) Main();
    return 0;
}
/*
g++ -O2 chord.cpp -o chord -Wall -Wextra -static -std=c++14
*/