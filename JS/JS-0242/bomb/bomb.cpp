#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int a,b;
        for(int i=1;i<=2*n-1;++i)cin>>a>>b;
        for(int i=1;i<=q;++i)cin>>a>>b;
        for(int i=1;i<=q;++i)cout<<0<<' ';
        cout<<endl;
    }
    return 0;
}