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
const int N=1e6+10;
int n,q,a[N],b[N];
void so(){
    cin>>n>>q;
    int mx=0;
    fr(i,1,n)cin>>a[i]>>b[i],mx=max(mx,b[i]);
    fr(i,1,n-1){
        int u,v;
        cin>>u>>v;
    }
    fr(i,1,q){
        int w,r;
        cin>>w>>r;
        if(w>=n){
            pt("0\n");
        }else{
            pt("%d\n",mx);
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)so();
    return 0;
}
FRE("bomb");