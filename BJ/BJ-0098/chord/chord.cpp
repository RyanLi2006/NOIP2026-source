#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pt printf
#define LL long long 
#define FRE(f) auto ff1=freopen(f".in","r",stdin),ff2=freopen(f".out","w",stdout);
#ifdef DB
void db(){}
void db(auto a,auto...b){cout<<a<<",";db(b...);}
#define Z(x...) {pt("\t%s = ",#x);db(x);pt("\n");}
#define ZZ(x,l,r) {pt("\t%s = ",#x);fr(IT,l,r)cout<<x[IT]<<" ";pt("\n");}
#else
#define Z(...)
#define ZZ(...)
#endif
mt19937 gen(random_device{}());
#define int LL
void so(){
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    int w=b-a,ans=LLONG_MAX;
    if(w==0){
        ans=b;
    }else{
        auto upd=[&](int d){
            int x=(a+d-1)/d*d-a;
            ans=min(ans,(x+a)*(x+b)/d);
        };
        for(int d=1;d*d<=w;d++)if(w%d==0){
            upd(d);
            upd(w/d);
        }
    }
    pt("%lld\n",ans);
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)so();    
    return 0;
}
FRE("chord");