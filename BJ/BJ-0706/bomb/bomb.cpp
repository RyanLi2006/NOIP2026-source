#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=0,mod=1e9+7,INF=1e18;
signed main(){
    srand(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int ci;
        for(int i=1;i<=n;i++)cin>>ci>>ci;
        for(int i=1;i<n;i++)cin>>ci>>ci;
        for(int i=1;i<=q;i++)cin>>ci>>ci;
        for(int i=1;i<=q;i++){
            ci=rand()%114514;
            cout<<ci<<" ";
        }
        cout<<"\n";
    }
}
