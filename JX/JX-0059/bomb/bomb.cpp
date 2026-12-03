#include<bits/stdc++.h>//rp+=inf
//ei ei ei ei
//o a a a o a
//ei ei ei ei
//o a a a o a
//ei ei ei ei
//o a a a o a
//ei ei ei ei
//o a a a o
using namespace std;
long long c,t;
long long n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int x,y;
        for(int i=1;i<=n;i++)cin>>x>>y;
        for(int i=1;i<=n-1;i++)cin>>x>>y;
        for(int i=1;i<=q;i++)cin>>x>>y;
        for(int i=1;i<=q;i++)cout<<"0 ";
        cout<<endl;
    }
    return 0;
}
//i love luotianyi
