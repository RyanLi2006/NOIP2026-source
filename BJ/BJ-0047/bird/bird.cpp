#include<bits/stdc++.h>
#define int long long
using namespace std;
inline void read(int &x){
    x=0;char c=getchar();bool neg=0;
    for(;!isdigit(c);c=getchar())neg=(c=='-');
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
    if(neg)x=-x;
}
constexpr int mod=1e9+7;
int n,p;
set<vector<int>>s;
int ans=0;
void dfs(vector<int>v){
    if(s.count(v))return;
    // for(int x:v)cout<<x<<" ";cout<<endl;
    s.insert(v);
    int res=1;
    for(int x:v){
        for(int i=1;i<=x;i++)(res*=p)%=mod;
    }
    (ans+=res)%=mod;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                // cout<<"!!!"<<l<<" "<<r<<" "<<x<<endl;
                auto nxt=v;
                for(int i=l;i<=r;i++){
                    nxt[i-1]=x;
                }
                dfs(nxt);
            }
        }
    }
}
void slv(){
    read(n),read(p);
    vector<int>a(n);
    for(int i=0;i<n;i++)read(a[i]);
    ans=0;
    dfs(a);
    cout<<ans<<endl;
    s.clear();
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    read(c),read(t);
    while(t--)
    slv();
    return 0; 
}