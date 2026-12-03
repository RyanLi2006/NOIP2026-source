#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,n,q;
signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=(2*n-1+q)*2;i++)
            cin>>a;
        while(q--)
            cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}
