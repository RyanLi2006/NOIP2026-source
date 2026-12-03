#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int MOD = 1e9+7;
int c,t,n,p,a[N],mi[N],b[N],ans,l0[N],r0[N],to[N];
bool vis[N];
void add(int &x,int y){
    x+=y;
    if(x>=MOD)x-=MOD;
}
map<vector<int>,bool> mp;
queue<vector<int>> q;
void bfs(){
    mp.clear();
    vector<int> b(n+1),nw(n+1);
    for(int i = 1;i<=n;++i)b[i]=a[i];
    while(!q.empty())q.pop();
    q.push(b);
    int sum;
    while(!q.empty()){
        nw=q.front(),q.pop();
        if(mp.find(nw)!=mp.end())continue;
        mp[nw]=1,sum=0;
        for(int i = 1;i<=n;++i)sum+=nw[i];
        add(ans,mi[sum]);
        for(int l = 1;l<=n;++l){
            for(int r = l;r<=n;++r){
                for(int i = 1;i<l;++i)b[i]=nw[i];
                for(int i = r+1;i<=n;++i)b[i]=nw[i];
                for(int k = l;k<=r;++k){
                    for(int i = l;i<=r;++i)b[i]=k;
                    if(mp.find(b)==mp.end())q.push(b);
                }
            }
        }
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        mi[0]=1;
        for(int i = 1;i<=1000;++i)mi[i]=mi[i-1]*p%MOD;
        for(int i = 1;i<=n;++i)cin>>a[i];
        ans=0;
        bfs();
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 1
3 1
3 2 1
*/
