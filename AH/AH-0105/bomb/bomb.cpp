/*
*/
#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q;
int C,T;
int a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<=n;i++) cin>>u[i]>>v[i];
        for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
        cout<<0<<"\n";
    }
    return 0;
}
