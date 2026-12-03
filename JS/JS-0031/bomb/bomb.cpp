#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        long long sum=0;
        for(int i=1,a,b;i<=n;++i){
            cin>>a>>b;
            sum+=a;
        }
        for(int i=1,u,v;i<n;++i){
            cin>>u>>v;
        }
        while(q--){
            int x,y;
            cin>>x>>y;
            cout<<sum<<endl;
        }
    }
}
