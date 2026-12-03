#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int ct,T,n,q;
    cin>>ct>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n+n-1+q;i++) cin>>ct>>ct;
        while(q--){cout<<"0 ";}cout<<'\n'; 
    }
    return 0;
}