#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int a[5005],n,p,ans=0,x[5005];
vector<int> b,d;
set<vector<int>> mp;
int ksm(int a,int b){
    int s=1;
    while(b){
        if(b&1) s=s*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return s;
}
void dfs(int k){
    if(k>n){
        b.clear();
        int sum=0;
        for(int i=1;i<=n;i++) b.push_back(a[i]),sum+=a[i];
        if(mp.find(b)==mp.end()){
            mp.insert(b);
            ans=(ans+ksm(p,sum))%mod;
        }
        return;
    }
    int last[17];
    for(int l=1;l<=d[k-1];l++)
        for(int r=d[k-1];r<=n;r++){
            for(int i=l;i<=r;i++) last[i]=a[i],a[i]=d[k-1];
            dfs(k+1);
            for(int i=l;i<=r;i++) a[i]=last[i];
        }
    dfs(k+1);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        mp.clear();
        int flag=1;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=0) flag=0;
        }
        ans=0;
        for(int i=1;i<=n;i++) d.push_back(i);
        dfs(1);
        while(next_permutation(d.begin(),d.end())){
            dfs(1);
        }
        cout<<ans<<'\n';
        continue;
    }
    return 0;
}