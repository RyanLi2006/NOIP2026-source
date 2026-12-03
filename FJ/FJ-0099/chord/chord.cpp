#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#define gc getchar
#define ll long long
#define re register int
#define rl register ll
#define il inline
using namespace std;
ll a,b,c,x,ans;
il ll read(){ll x=0,f=1;char ch=gc();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=gc();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=gc();}return x*f;}
il void write(rl x){if(x<0){putchar('-');write(-x);return;}if(x>9)write(x/10);putchar('0'+x%10);}
il ll lcm(rl x, rl y){return x/__gcd(x,y)*y;}
il void solve(){
    a=read();b=read();ans=5e18;
    if(a>b) swap(a,b);c=b-a;
    if(a==b){write(a);putchar('\n');return;}
    for(re i=1; i<=sqrt(c); ++i) if(c%i==0){
        ll x=(a+i-1)/i*i,bb=b+x-a,aa=x,j=c/i;
        ans=min(ans,lcm(aa,bb));
        x=(a+j-1)/j*j;bb=b+x-a;aa=x;
        ans=min(ans,lcm(aa,bb));
    }
    write(ans);putchar('\n');
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll cid=read(),T=read();while(T--)solve();
    return 0;
}//261128