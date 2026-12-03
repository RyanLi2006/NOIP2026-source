#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
void ADD(int &x,int y) {x+=y; if(x>=mod) x-=mod;}
void SUB(int &x,int y) {x-=y; if(x<0) x+=mod;}
int mul(int x,int y) {return (uint64_t)x*y%mod;}
const int N=505;
int cid;
int n,p;
int a[N];
int b[N];
int bz[N];
map<vector<int>,int> mp;
int ans=0;
int pw[N];
void dfs() {
    int &v=mp[vector<int>(b+1,b+1+n)];
    if(v) return;
    v=1;
    int s=1;
    for(int i=1;i<=n;++i) {
        s=mul(s,pw[b[i]]);
    }
    // for(int i=1;i<=n;++i) cerr<<b[i]<<' ';
    // cerr<<'\n';
    ADD(ans,s);
    // if(b[1]==1 && b[2]==1 && b[3]==0) {
    //     cerr<<'?';
    // }
    for(int i=1;i<=n;++i) {
        for(int l=1;l<=i;++l) {
            for(int r=i;r<=n;++r) {
                vector<int> tmp(b+1,b+1+n);
                for(int k=l;k<=r;++k){ 
                    b[k]=i;
                }
                dfs();
                for(int j=0;j<n;++j) b[j+1]=tmp[j];
            }
        }
    }
}
void Main () {
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n;++i) {
        cin>>a[i];
        b[i]=a[i];
        pw[i]=mul(pw[i-1],p);
    }
    mp.clear();
    ans=0;
    dfs();
    cout<<ans<<'\n';
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin>>cid>>t;
    while(t--) Main();

}
