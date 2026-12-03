#include<bits/stdc++.h>
using namespace std;
int C,T;
int a[200005];
int b[200005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    int n,q;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        sort(a+1,a+1+n);
        int u,v;
        for(int i=1;i<=n;i++) cin>>u>>v;
        while(q--){
            cin>>u>>v;
            long long ans=0;
            for(int i=1;i<=n-u;i++) ans+=a[i];
            cout<<ans<<'\n';
        }
    }
    return 0;
}
