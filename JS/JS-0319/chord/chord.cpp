#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0;
    char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x;
}
ll gcd(ll a,ll b){return b?gcd(b,a-(a/b)*b):a;}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll o=read(),T=read();
    while(T--){
        ll x=read(),y=read();
        if(x<y)swap(x,y);
        if(x==y)printf("%lld\n",y);
        else if(x-y==1||y==1)printf("%lld\n",x*y);
        else{
            ll z=x-y;
            if(z<=y){
                ll n=y%z;
                if(n!=0){x+=z-n;y+=z-n;}
                printf("%lld\n",x*y/gcd(x,y));
            }else{
                ll s=sqrt(z),ans=z;
                for(int i=2;i<=s;i++){
                    if(z%i==0){
                        if(y<=i){ans=i;break;}
                        else if(y<=z/i)ans=z/i;
                        else break;
                    }
                }printf("%lld\n",x+ans-y);
                // cout<<x<<' '<<y<<' '<<ans<<"!!!\n";
            }
        }
    }
    return 0;
}
/*
d*i=a+x*b+x
d<=a-b
*/