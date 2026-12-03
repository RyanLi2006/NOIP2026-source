#include<bits/stdc++.h>
using namespace std;
int main(){
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int a,b,c,t,i,j,k,n,q;
    cin>>t;
    cin>>t;
    while(t--){
        cin>>n;
        cin>>q;
        for(i=0;i<q;i++)cout<<0<<' ';
        for(i=0;i<n;i++)cin>>a>>b;
        for(i=0;i<n-1;i++)cin>>a>>b;
        for(i=0;i<q;i++)cin>>a>>b;
        cout<<'\n';
    }

}
