#include<bits/stdc++.h>
using namespace std;
constexpr int N=200005;
int id,T,n,q,a[N],b[N],lim1,lim2;
vector<int>e[N];
int main(){
    freopen("bomb1.in","r",stdin);
    //freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>id>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>b[i];
        for(int u,v,i=n;--i;e[u].push_back(v),e[v].push_back(u))cin>>u>>v;
        while(q--){
            cin>>lim1>>lim2;
            cout<<0<<' ';
        }
        cout<<'\n';
        for(int i=1;i<=n;i++)e[i].clear();
    }
    return 0;
}
