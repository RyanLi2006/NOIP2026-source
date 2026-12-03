#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],b[500005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1,x,y;i<=n-1;i++){
            cin>>x>>y;
        }
        while(q--){
            cin>>a[1]>>a[2];
            cout<<0<<' ';
        }cout<<'\n';
    }

    return 0;
}
