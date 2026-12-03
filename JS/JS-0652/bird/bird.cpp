#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p;
int a[100005];
map<vector<int>,bool> mp;
int ans;
void dg(vector<int> x){
    if(mp[x]==true) return ;
    mp[x]=true;
    int he=0;for(auto t:x) he+=t;
    ans=ans+a[he];
    ans%=1000000007;
    vector<int> g;
    for(int gg=1;gg<=n;gg++){
        for(int i=1;i<=gg;i++){
            for(int j=gg;j<=n;j++){
                g.clear();
                for(int k=1;k<=n;k++){
                    g.push_back(x[k-1]);
                }
                for(int k=i;k<=j;k++){
                    g[k-1]=gg;
                }
                dg(g);
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int ct,T;
    cin>>ct>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        a[0]=1;
        for(int i=1;i<=10000;i++){
            a[i]=(long long)a[i-1]*p%1000000007;
        }
        vector<int> g;for(int i=1;i<=n;i++){
        int lc;cin>>lc;g.push_back(lc);}
        dg(g);
        cout<<ans<<'\n';

    }
    return 0;
}
