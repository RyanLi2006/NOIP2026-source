#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[1000006],b[1000006],u[1000005],v[1000006],w[1000006],r[1000006];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        for(int j=1;j<=n;j++){
            cin>>a[j]>>b[j];
        }
        for(int j=1;j<=n;j++){
            cin>>u[j]>>v[j];
        }
        for(int j=1;j<=q;j++){
            cin>>w[j]>>r[j];
        }
        
    }
    return 0;
}
