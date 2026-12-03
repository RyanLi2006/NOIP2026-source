#include<iostream>
#include<cmath>
#include<ctime>
#define int long long
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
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
int Gcd(int x,int y){
    if(!x)return y;
    return Gcd(y%x,x);
}
void solve(){
    int a=rd(),b=rd();
    if(a>b)swap(a,b);
    int c=b-a;
    if(a==b){
        print(a),putchar(10);
    }
    else if(a<=c){
        int ans=c;
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                if(i>=a)ans=min(ans,i);
                if(c/i>=a)ans=min(ans,c/i);
            }
        }
        print(ans+c),putchar(10);
    }
    else {
        int na=((a+c-1)/c)*c;
        int nb=na+c;
        int ans=na/Gcd(na,nb)*nb;
        print(ans),putchar(10);
    }
}
signed main(){
    #ifndef NATSU
    file("chord");
    #endif
    sub=rd(),tt=rd();
    while(tt--)solve();
    return 0;
}