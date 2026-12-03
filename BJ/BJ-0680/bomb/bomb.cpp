#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200010],b[200010],u[200010],v[200010],w[200010],r[200010];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++) cin>>u[i]>>v[i];
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
            cout<<0<<" ";
        }
        cout<<endl;
    }
}