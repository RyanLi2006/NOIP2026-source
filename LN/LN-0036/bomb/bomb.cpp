#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int c,T,n,Q;
ll mx=-1e18;
int main(){
 freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
            mx=-1e18;
        cin>>n>>Q;
        for(int i=1;i<=n;i++){
            ll a;
            cin>>a;
            mx=max(mx,a);
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(Q--){
            int u,v;
            cin>>u>>v;
            cout<<mx<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
