#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200005],b[200005];
vector<int> ad[200005];
int w[1000005],r[1000005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n;i++){
            int u,v;
            cin>>u>>v;
            ad[u].push_back(v);
            ad[v].push_back(u); 
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];    
        }
        long long ans=0;
        for(int i=1;i<=n;i++){
            ans+=b[i];
        }
        cout<<ans<<"\n";
    }
    long long rp=999999999999;
    rp++;
    return 0;
}
//g++ bomb.cpp -o bomb -o2 -std=c++14 -static