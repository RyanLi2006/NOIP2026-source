#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int cid,_,n,q;
int a[N],b[N];
vector<int> g[N];
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=1;i<n;i++){
        int ui,vi; cin>>ui>>vi;
        g[ui].push_back(vi);
        g[vi].push_back(ui);
    }
    while(q--){
        int wi,ri; cin>>wi>>ri;
        cout<<0<<' '<<0<<'\n';
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>cid>>_;
    while(_--) work();
    return 0;
}
