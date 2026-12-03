#include<bits/stdc++.h>
using namespace std;
#define maxn
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
__int128 a,b,ans;
void write(__int128 x){
    if(x==0){puts("0");return;}
    short st[38],top=0;
    while(x)st[top++]=x%10,x/=10;
    while(top)putchar(st[--top]+'0');
    puts("");
}
__int128 gcd(__int128 x,__int128 y){
    if(!y)return x;
    return gcd(y,x%y);
}
void upd(__int128 x){
    __int128 t=(a-1)/x+1,s=t*x;
    ans=min(ans,s*(b+s)/gcd(s,b+s));
}
int main(){
    fio("chord.in","chord.out");
    read();
    int T=read(),i;
    while(T--){
        a=read(),b=read();
        if(a>b)swap(a,b);
        b-=a;
        ans=a*(b+a)/gcd(a,b);
        for(i=1;1ll*i*i<=b;++i)if(b%i==0){
            upd(i);
            if(b/i>i)upd(b/i);
        }
        // bug("!",(ll)gcd(1099999989ll,999999999ll));
        // for(i=1;i<=)
        write(ans);
    }
    return 0;
}