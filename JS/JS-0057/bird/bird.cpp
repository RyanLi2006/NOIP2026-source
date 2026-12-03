#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20,P=1e9+7;
int C,T,n,a[N],p,ans=0;
map<vector<int>,bool>mp;
int qp(int x,int y){
    int res=1;
    for(;y;y>>=1,x=x*x%P)
        if(y&1)res=x*res%P;
    return res;
}
void dfs(vector<int>x){
    if(mp.count(x))return;
    mp[x]=1;int s=0;
    for(int i=0;i<n;++i)
        s+=x[i];
    (ans+=qp(p,s))%=P;
    for(int l=1;l<=n;++l){
        for(int r=l;r<=n;++r){
            for(int k=l;k<=r;++k){
                vector<int>y=x;
                for(int t=l;t<=r;++t)
                    y[t-1]=k;
                dfs(y);
            }
        }
    }
}
void solve(){
    cin>>n>>p,ans=0;
    mp.clear();
    vector<int> vec;
    for(int i=0,x;i<n;++i)
        cin>>x,vec.push_back(x);
    dfs(vec);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(cin>>C>>T;T;--T)solve();
    return 0;
}