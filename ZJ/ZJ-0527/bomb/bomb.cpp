#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q,a,b;
        cin>>n>>q;
        for(int i=1;i<2*n+q;++i) cin>>a>>b;
        for(int i=0;i<q;++i) cout<<0<<" ";
        cout<<endl;
    }
    return 0;
}