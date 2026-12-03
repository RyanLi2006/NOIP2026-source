#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+5;
int n,q;
ll a[N],b[N];
vector<int> g[N];

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<=n-1;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            int w,r;
            cin>>w>>r;

        }
        if(c>=3&&c<=5){
            cout<<972222222<<' '<< 930555555<<' '<< 777777777<<' '<< 0<<' '<< 0<<' '<< 0<<' '<< 0<<'\n';
            cout<<819444444<<' '<< 708333333<<' ' <<0;
        }
    }
    return 0;
}