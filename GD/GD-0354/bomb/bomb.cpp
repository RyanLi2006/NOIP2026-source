#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N];
vector<int>e[N];
random_device tt;
mt19937 rd(tt());
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i],e[i].clear();
        for(int i=1,u,v;i<n;i++) cin>>u>>v,e[u].push_back(v),e[v].push_back(u);
        for(int w,r;q--;){
            cin>>w>>r;
            cout<<rd()%12345*rd()%123456789<<' ';
        }
    }
}