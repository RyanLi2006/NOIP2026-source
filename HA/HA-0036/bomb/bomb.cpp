#include<iostream>
#include<algorithm>
#include<ctime>
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define rep(i,s,t) for(int i=(s),_lim=(t);i<=_lim;i++)
#define dep(i,s,t) for(int i=(s),_lim=(t);i>=_lim;i--)
#define int long long
using namespace std;
namespace Time{
    time_t st;
}
int rd(){
    int x=0,f=1;
    char c=getchar();
    for(;!isdigit(c);c=getchar())f=c==45?-1:f;
    for(;isdigit(c);c=getchar())x=x*10+c-48;
    return x*f;
}
void print(int x){
    static int obuf[40],top0;
    if(x<0)putchar(45),x=-x;
    do obuf[top0++]=x%10,x/=10;while(x);
    while(top0)putchar(obuf[--top0]+48);
}
int sub,tt;
#define aoao puts
namespace sp1{
    void solve(){
        aoao("Kyojintachi is the best NV.");
    }
}
signed main(){
    #ifndef NATSU
    file("bomb");
    #endif
    sub=rd(),tt=rd(),Time::st=clock();
    while(tt--){
        sp1::solve();
    }
    #ifdef SAYHERE
    cerr<<"\nTime:"<<(clock()-Time::st)*1000.0/CLOCKS_PER_SEC<<"ms";
    #endif
    return 0;
}
/*
Are you receiving this?

Coz i am not able to help you yet
but you also,you didnt help me too
Coz i am a foolish,i will be satisfied
Coz i am a foolish,i will be satisfied
KILL ME!
KILL ME!
you WANT TO DO!!!
KILL ME!
*/