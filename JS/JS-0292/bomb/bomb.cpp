#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int n,q,c,t,w,r,ans;
int a[N],b[N];
int used[N],use[N];
int p[N];

vector <int> G[N];


signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            G[u].push_back(v);
        }
        sort(b + 1,b + 1 + n);
        for(int i=1;i<=n;i++)
            used[i] = used[i-1] + b[i];
        while(q --){
            cin>>w>>r;
            cout<<used[n - w]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
