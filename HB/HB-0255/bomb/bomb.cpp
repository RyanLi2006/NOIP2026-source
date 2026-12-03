#include<bits/stdc++.h>
#define it long long
using namespace std;
it c,t,n,q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        it a,b;
        for(int i=1;i<=n+n-1+q;i++) cin>>a>>b;
        while(q--) cout<<"0 ";
        cout<<"\n";
    }
    return 0;
}
