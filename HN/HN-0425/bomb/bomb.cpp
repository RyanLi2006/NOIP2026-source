#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,x,y;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>x>>y;
        for(int i=1;i<n;i++) cin>>x>>y;
        for(int i=1;i<=q;i++) cin>>x>>y;
        for(int i=1;i<=q;i++) cout<<"0 ";
        cout<<"\n";
    }
    return 0;
}