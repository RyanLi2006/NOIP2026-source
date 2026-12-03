#include<bits/stdc++.h>
using namespace std;
const int N=5050;
int a[N],t;
const int mod=1e9+7;
#define ll long long
ll ans;
int c,n,T;
inline ll FastPow(ll p,int x){
    ll res=1;
    while(x){
        if(x&1){res*=p;res%=mod;}
        p*=p;p%=mod;
        x>>=1;
    }
    return res;
}
inline void dfs(int dep,int sum,int last){
    if(dep>n) {
        ans+=FastPow(t,sum);ans%=mod;return ;
    }
    for(int i=last;i<=n;i++){
        dfs(dep+1,sum+i,i);
    }
    if(a[dep]<max(dep,last)&&last<dep)    dfs(dep+1,sum+a[dep],last);
}
vector<int> v;
int main(){
    freopen("bird.in","r",stdin);
   freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    vector<int> v;
    while(T--){
        cin>>n>>t;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        dfs(1,0,1);
        cout<<ans<<'\n';
    }
    return 0;
}
