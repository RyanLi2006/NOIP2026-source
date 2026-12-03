#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x=0,f=1;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-')
            f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return x*f;
}
void write(ll x){
    if(x<0){
        x=-x;
        putchar_unlocked('-');
    }
    if(x>9)
        write(x/10);
    putchar_unlocked(x%10+'0');
}
int c,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),T=read();
    while(T--){
        ll a=read(),b=read();
        if(a>b)
            swap(a,b);
        if((1<=c&&c<=9)||(13<=c&&c<=15)){
            ll ans=a*b/__gcd(a,b);
            for(int i=1;i<=b-a;i++)
                ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
            write(ans),putchar_unlocked('\n');
        }
        else if(10<=c&&c<=12)
            write(a*b),putchar_unlocked('\n');
        else if(16<=c&&c<=18)
            write(2ll*(b-a)),putchar_unlocked('\n');
        else{
            // ll g=b-a;
            // if(a%g==0)
            //     write(a*b/g);
            // else{
            //     ll t=a/g+1;
            //     write((g*t)*(b+(g*t-a))/g),putchar_unlocked('\n');
            // }
            ll ans=a*b/__gcd(a,b);
            for(int i=1;i<=b-a;i++)
                ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
            write(ans),putchar_unlocked('\n');
        }
    }
    return 0;
}
//g++ chord.cpp -O2 -std=c++14 -Wall -static -o chord