#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t;
const int mod=1e9+7;
int a[20],b[20];
bool vis[20];
bool lzvis[20];
int n,p,ans;
set<vector<int>> s;
int w[1234];
void dfs(int x){
    vector<int> v;
    for(int i=1;i<=n;i++) v.push_back(b[i]);
    if(!s.count(v)){
        s.insert(v);
        int sum=0;
        for(int i=1;i<=n;i++) sum+=b[i];
        ans+=w[sum];
        ans%=mod;
    }
    if(x>=n) return;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                int rx=x;
                for(int j=l;j<=r;j++){
                    if(!vis[j]){
                        b[i]=j;
                        rx++;
                        vis[j]=true;
                        lzvis[j]=true;
                    }
                }
                if(rx!=x) dfs(rx);
                for(int j=l;j<=r;j++){
                    if(lzvis[j]){
                        lzvis[j]=false;
                        vis[j]=false;
                    }
                }
            }
        }
    }
}
void work(){
    cin>>n>>p;
    s.clear();
    w[0]=1;
    for(int i=1;i<=400;i++) w[i]=w[i-1]*p;
    for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
    dfs(0);
    cout<<ans<<endl;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) work();
    return 0;
}