#include<bits/stdc++.h>
using namespace std;
const int N=5010,Mod=1000000007; int n,p,a[N],ans;
struct Node {
    int s[N];
    friend bool operator <(const Node &a,const Node &b) {
        for(int i=1;i<=n;i++) {
            if(a.s[i]<b.s[i]) return true;
            if(a.s[i]>b.s[i]) return false;
        }
        return false;
    }
};
set<Node>st;
int qpow(int a,int b) {
    int ans=1;
    while(b) {
        if(b&1) ans=1ll*ans*a%Mod;
        a=1ll*a*a%Mod,b>>=1;
    }
    return ans;
}
Node t;
void dfs(Node u) {
    //cout<<"NEW\n";
    //for(int i=1;i<=n;i++) cout<<u.s[i]<<' ';
    //cout<<'\n';
    st.insert(u);
    int sum=0;
    for(int i=1;i<=n;i++) sum+=u.s[i];
    (ans+=qpow(p,sum))%=Mod;
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            for(int k=i;k<=j;k++) {
                t=u;
                for(int l=i;l<=j;l++) t.s[l]=k;
                if(st.find(t)==st.end()) dfs(t);
            }
}
void solve() {
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    Node s;
    for(int i=1;i<=n;i++) s.s[i]=a[i];
    ans=0,dfs(s),cout<<ans<<'\n',st.clear();
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int c,t; cin>>c>>t;
    while(t--) solve();
    return 0;
}
/*
0 1
6 401096365
2 2 2 2 2 4
*/
