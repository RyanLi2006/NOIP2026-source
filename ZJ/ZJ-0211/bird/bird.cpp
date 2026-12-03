#include <bits/stdc++.h>
#define v1 first 
#define v2 second 
#define sc scanf 
#define pr printf 
#define ll long long 
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
using namespace std;
const int mod=1e9+7;
const int N=5e3+5;
const int M=16;
void cadd(int &x,int y){
    if((x+=y)>=mod)x-=mod;
}
int add(int x,int y){
    if((x+=y)>=mod)return x-mod;return x;
}
ll qpow(ll x,ll y=mod-2){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;y>>=1;
    }
    return ans;
}
int a[N];
map<vector<int>,bool> mp;
int n,q;
int po[N];
int solve(vector<int> vv){
    if(mp[vv])return 0;
    mp[vv]=1;
    int sum=1;
    for(int l=0; l < vv.size(); l++)sum=(ll)sum*po[vv[l]]%mod;
    for(int l=0; l < vv.size(); l++){
        vector<int> gg;
        for(int k=l; k < vv.size(); k++){
            gg=vv;
            for(int r=l; r < k; r++)gg[r]=k+1;
            for(int r=k; r < vv.size(); r++){
                gg[r]=k+1;
                cadd(sum,(ll)solve(gg));
            }
        }
    }
    return sum;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int _,t;sc("%d%d",&_,&t);
    while(t--){
        sc("%d%d",&n,&q);
        po[0]=1;
        for(int i=1; i <= n; i++)po[i]=(ll)po[i-1]*q%mod;
        mp.clear();
        for(int i=1; i <= n; i++)sc("%d",&a[i]);
        vector<int> tmp;
        for(int i=1; i <= n; i++)tmp.push_back(a[i]);
        pr("%d\n",solve(tmp));
    }
    return 0;
}