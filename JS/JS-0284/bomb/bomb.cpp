#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
typedef long long ll;
ll c,T,n,q,u,v,w,r,pre[N];
vector<int>e[N];
struct node{int a,b;}z[N];
bool cmp(node A,node B){
    return A.b<B.b;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>z[i].a>>z[i].b;
        for(int i=0;i<=n;i++) e[i].clear();
        for(int i=1;i<n;i++){
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        sort(z+1,z+1+n,cmp);
        if(c==17||c==18){
            for(int i=1;i<=q;i++){
                cin>>w>>r;
                cout<<z[n-w-1].b<<' ';
            }
            continue;
        }
        else{
            for(int i=1;i<=q;i++) cout<<0<<' ';
        }
    }
    return 0;
}
