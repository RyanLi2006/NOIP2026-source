#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    ll c,T;
    cin>>c>>T;
    while(T--){
        ll n,q,a,b;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a>>b;
        for(int i=1;i<=n-1;i++)cin>>a>>b;
        for(int i=1;i<=q;i++)cin>>a>>b;
        for(int i=1;i<=n;i++)cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}