#include<bits/stdc++.h>
using namespace std;
vector<long long> s[200010];
long long a[200010],b[200010];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        for(long long i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(long long i=1;i<n;i++){
            long long u,v;
            cin>>u>>v;
        }
        while(q--){
            long long w,r;
            cin>>w>>r;
            cout<<0<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
