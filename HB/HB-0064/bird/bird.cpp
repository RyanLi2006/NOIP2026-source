#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
int c,t,n,a[5005];
ll p;
int task1[10];
ll ans=0;
unordered_map<int,int> hsh;
void add(ll &x,ll y){
    x=x+y>=mod?x+y-mod:x+y;
}
ll qpow(ll xa,ll r){
    ll res=1;
    while(r){
        if(r&1) res=res*xa%mod;
        xa=xa*xa%mod;
        r>>=1;
    }
    return res;
}
void check1(){
    for(int i=1;i<=n;i++){
        if(task1[i]==0){
            if(i>1&&task1[i-1]>i-1){
                return;
            }
            if(i<n&&task1[i+1]!=0&&task1[i+1]<i+1){
                return;
            }
        }
        if(task1[i]!=0&&task1[task1[i]]==0){
            return;
        }
        if(i>1&&task1[i-1]>task1[i]){
            // if(task1[i-1]>i-1){
            //     return;
            // }
            if(task1[i]==i) continue;
            if(task1[i-1]<=i-1) continue;
            return;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=i-1;j>=1;j--){
            if(task1[i]==0) continue;
            if(task1[j]>task1[i]){
                if(task1[i]==i) continue;
                if(task1[j]<=j) continue;
                return;
            }
        }
    }
    ll res=0;
    int mask=0;
    for(int i=1;i<=n;i++){
        if(task1[i]==0){
            res+=a[i];
            mask=mask*10+a[i];
        }else{
            res+=task1[i];
            mask=mask*10+task1[i];
        }
    }
    if(hsh.find(mask)!=hsh.end()) return;
    hsh[mask]=1;
    for(int i=1;i<=n;i++){
        if(task1[i]==0){
            // cout<<a[i]<<" ";
        }else{
            // cout<<task1[i]<<" ";
        }
    }
    // cout<<"\n";
    add(ans,qpow(p,res));
}
void dfs(int u){
    if(u>n){
        check1();
        return;
    }
    for(int i=0;i<=n;i++){
        task1[u]=i;
        dfs(u+1);
    }
}
void solve1(){
    hsh.clear();
    dfs(1);
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==1||c==2) solve1();
        cout<<ans<<"\n";
    }
    return 0;
}