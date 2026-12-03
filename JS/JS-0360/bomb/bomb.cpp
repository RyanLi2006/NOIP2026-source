#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
const ll MX=1e18;
const int Mod=998244353;
vector<int> vec[N];
ll cP,T,n,q;
ll lst[N][3];
void solve(ll w,ll r){
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>cP>>T;
    while(T--){
        cin>>n>>q;
        ll mx=-1;
        for(int i=1;i<=n;i++){
            cin>>lst[i][1]>>lst[i][2];
            mx=max(mx,lst[i][1]);
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            vec[u].push_back(v);
            vec[v].push_back(u);
        }
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
            solve(w,r);
            cout<<mx<<' ';
        }
    }
    return 0;
}
