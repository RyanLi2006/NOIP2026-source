#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int n=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        n=n*10+ch-'0';
        ch=getchar();
    }
    return n*f;
}
int res,a,b;
void check(int d){
    //a+x is multiple of d
    int x=(d-a%d)%d;
    res=min(res,(a+x)*(b+x)/d);
}
void solve(){
    a=read(),b=read();
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    if(a>b)swap(a,b);
    res=1ll<<60;
    for(int i=1;i*i<=b-a;i++){
        if((b-a)%i==0){
            check(i),check((b-a)/i);
        }
    }
    cout<<res<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--)solve();
    return 0;
}
/*
ulimit -s 998244353
g++ -std=c++14 -O2 -Wall -Wextra chord.cpp -o chord && ./chord
*/