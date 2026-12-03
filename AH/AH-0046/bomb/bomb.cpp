#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int a[N],b[N];
bool cmp(int a,int b){
    return b>a;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        int n,q;cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        sort(b+1,b+1+n,cmp);
        int u,v;
        for(int i=2;i<=n;i++)cin>>u>>v;
        for(int i=1;i<=q;i++){
            int a,w;cin>>a>>w;
            cout<<b[min(a+1,n)]<<'\n';
        }
    }
    return 0;
}