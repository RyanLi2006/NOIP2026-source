#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500+10;
vector<int>g[N];
int n,q,w,r;
int a[N],b[N],in[N],tp[N];
vector<int>mx;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        mx.clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            mx.push_back(b[i]);
        }
        for(int i=2;i<=n;i++){
            int a,b;
            cin>>a>>b;
            g[a].push_back(b);
            g[b].push_back(a);
        }
        sort(mx.begin(),mx.end(),greater<int>());
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<mx[min(w,(int)(mx.size()-1))]<<" ";
        }
    }
    return 0;
}

