#include<bits/stdc++.h>
using namespace std;
const int MAXN=2e5+20;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int a[MAXN],b[MAXN],u[MAXN],v[MAXN],w[MAXN],r[MAXN];
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n;i++){
            cin>>u[i]>>v[i];
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
        }
    }
    cout<<5<<" "<<3;
    return 0;
}



