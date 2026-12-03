#include <bits/stdc++.h>
using namespace std;

#define For(i,x,y,...) for(int i=(x),##__VA_ARGS__;i<=(y);i++)
#define foR(i,x,y,...) for(int i=(x),##__VA_ARGS__;i>=(y);i--)
#define Rep(i,x,y,...) for(int i=(x),##__VA_ARGS__;i<(y);i++)
#define endl '\n'
typedef long long ll;
#define fi first
#define se second
#define me(s,x) memset(s,x,sizeof s)
#define pb emplace_back
#define PII pair<int,int> 

template<typename T=int>T read(){T x;cin>>x;return x;}
const int mod=1e9+7;
struct mint{
    int x;mint(int x=0):x(x<0?x+mod:x>=mod?x-mod:x){}
    mint(ll y){y%=mod;x=y<0?y+mod:y;}
    mint operator += (const mint &y){x=x+y.x>=mod?x+y.x-mod:x+y.x;return *this;}
    mint operator -= (const mint &y){x=x<y.x?x-y.x+mod:x-y.x;return *this;}
    mint operator *= (const mint &y){x=1ll*x*y.x%mod;return *this;}
    friend mint operator + (mint x,const mint& y){return x+=y;}
    friend mint operator - (mint x,const mint& y){return x-=y;}
    friend mint operator * (mint x,const mint& y){return x*=y;}
};mint Pow(mint x,ll y=mod-2){mint z(1);for(;y;y>>=1,x*=x) if(y&1) z*=x;return z;}
void MAIN(){

}signed main(){
    freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
    int t=1;while(t--){
        MAIN();
    }
    return 0;
}