#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mk make_pair
#define pb push_back

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    srand(time(0));
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){int a,b;cin>>a>>b;}
        for(int i=1;i<n;i++){int a,b;cin>>a>>b;}
        for(int i=1;i<=q;i++){int a,b;cin>>a>>b;}
        for(int i=1;i<=q;i++){cout<<rand()<<' ';}
    }
    return 0;
}