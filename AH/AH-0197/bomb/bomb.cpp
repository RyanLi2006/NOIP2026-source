#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q;
int a[200005],b[200005],u[200005],v[200005],w[200005],r[200005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n-1;i++){
            cin>>u[i]>>v[i];
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
        }
        for(int i=1;i<=q;i++){
            cout<<min(a[i],b[i])<<" ";
        }
        cout<<endl;
    }
    return 0;
}
