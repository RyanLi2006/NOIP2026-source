#include<bits/stdc++.h>
using namespace std;
namespace IO{
    template<typename T>inline void read(T&x){
        x=0;char c=getchar();bool f=0;
        while(!isdigit(c)) f|=(c=='-'),c=getchar();
        while(isdigit(c)) x=x*10-(c-'0'),c=getchar();
        f?0:(x=-x);
    }
    template<typename T>inline void write(T x){
        if(x==0){putchar('0');return ;}
        int st[50],top=0;
        x>0?(x=-x):putchar('-');
        while(x) st[++top]=-(x%10),x/=10;
        while(top) putchar(st[top--]+'0');
    }
    inline void read(char&c){c=getchar();while(isspace(c)&&~c) c=getchar();}
    inline void write(const char&c){putchar(c);}
    inline void read(string&s){s.clear();char c;read(c);while(!isspace(c)&&~c) s+=c,c=getchar();}
    inline void write(const string&s){for(int i=0,len=s.size();i<len;i++) putchar(s[i]);}
    template<typename T>inline void write(T*x){while(*x) putchar(*x++);}
    template<typename T,typename...T2>inline void read(T&x,T2&...y){read(x),read(y...);}
    template<typename T,typename...T2>inline void write(const T&x,const T2&...y){write(x),putchar(' '),write(y...),sizeof...(y)==1?putchar('\n'):0;}
}using namespace IO;
#define LL long long
LL a,b;
LL calc(int x){
    LL add=x-(a%x);
    LL aa=a+add,bb=b+add;
    return aa*bb/x;
}
void solve(){
    read(a,b);
    if(a>b) swap(a,b);
    if(a==b){write(a);return ;}
    LL c=b-a;
    LL ans=a*b/__gcd(a,b);
    for(LL i=1;i*i<=c;i++){
        if(c%i) continue;
        ans=min(ans,calc(i));
        ans=min(ans,calc(c/i));
    }
    write(ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int testid,T;read(testid,T);
    while(T--) solve(),write("\n");
    return 0;
}