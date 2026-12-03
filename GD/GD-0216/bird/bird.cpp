#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1e9+7;
const int N=5010;
int n,m;
int pw[N];
int a[N];
void add(int &x,int y){
    x=(x+y)%p;
}
map<vector<int>,int> mp;
void dfs(vector<int> res){
    if(mp[res]) return ;
    mp[res]=1;
    vector<int> res2;
    for(int i=0;i<n;i++){
        for(int l=0;l<=i;l++){
            for(int r=i;r<n;r++){
                res2=res;
                for(int k=l;k<=r;k++) res2[k]=i+1;
                dfs(res2);
            }
        }
    }
}
void solve(){
    cin>>n>>m;
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*m%p;
    mp.clear();
    vector<int> res;
    for(int i=1,x;i<=n;i++) cin>>x,res.push_back(x);
    dfs(res);
    int ans=0;
    for(auto [res,q]:mp){
        int val=1;
        for(int x:res) val=val*pw[x]%p;
        add(ans,val);
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int _;
    cin>>_>>_;
    while(_--) solve();
    return 0;
}