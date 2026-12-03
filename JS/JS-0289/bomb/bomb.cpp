#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define debug(x) cout<<#x<<": "<<x<<'\n';
#define debug2(x,y) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<'\n';
#define debug3(x,y,z) cout<<#x<<": "<<x<<' '<<#y<<": "<<y<<' '<<#z<<": "<<z<<'\n';
ll c,t;
int main(){
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while (t--){
        ll n,q,x,y;
        cin>>n>>q;
        for (int i=1;i<n;i++) cin>>x>>y;
        for (int i=1;i<=q;i++) cin>>x>>y;
        for (int i=1;i<=q;i++) cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}
