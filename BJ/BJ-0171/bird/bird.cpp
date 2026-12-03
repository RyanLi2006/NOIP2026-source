#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e9+7,N=5005;
#define int ll
map<vector<int>,bool> mp;//[hash,val]
int qpow(int x,int p){
    x%=M;int ret=1;
    while(p){
        if(p&1)ret=(ret*x)%M;
        x=(x*x)%M;
        p>>=1;
    }
    return ret;
}

int c,T,n,p;
int a[N],b[N];
bool used[N];

void dfs(vector<int> now){
    //has/not sung now
    // if(mp[now])return;
    mp[now]=1;
    for(int i=n;i>=1;i--){
        if(used[i])continue;
        used[i]=1;
        for(int j=1;j<=i;j++){
            for(int k=i;k<=n;k++){
                vector<int> t=now;
                for(int q=j;q<=k;q++){
                    t[q-1]=i;
                }
                dfs(t);
            }
        }
        dfs(now);
        used[i]=0;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        mp.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        vector<int> v;
        for(int i=1;i<=n;i++)v.push_back(a[i]);
        dfs(v);
        int ans=0;
        for(auto i:mp){
            int s=0;
            for(auto j:i.first){
                // cerr<<j<<" ";
                s+=j;s%=(M-1);
            }
            cerr<<endl;
            ans=(ans+qpow(p,s))%M;
        }
        cout<<ans<<endl;
    }
    return 0;
}