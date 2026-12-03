#include<bits/stdc++.h>
#define LL long long
#define Uint unsigned int
#define ULL unsigned LL
#define LD long double
#define pii pair<int,int>
#define pLL pair<LL,LL>
#define fr first
#define se second
#define pb push_back
#define isr insert
#define _i128 __int128
using namespace std;
LL T,a,b,Ans;
LL read(){
    LL su=0,pp=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')pp=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){su=su*10+ch-'0';ch=getchar();}
    return su*pp;
}
LL GCD(LL x,LL y){
    if(x<y)swap(x,y);
    return (y?GCD(y,x%y):x);
}
LL f(LL x,LL y,LL u){
    x=(x+u-1)/u*u;
    y=(y+u-1)/u*u;
    return x*y/GCD(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(),T=read();
    while(T--){
        a=read(),b=read();
        if(a<b)swap(a,b);
        Ans=a*b/GCD(a,b);
        LL d=a-b;
        for(LL u=1;u*u<=d;u++){
            if(d%u)continue;
            LL x=u;
            Ans=min(Ans,f(a,b,x));
            x=d/u;
            Ans=min(Ans,f(a,b,x));
        }
        cout<<Ans<<"\n";
    }
    return 0;
}
