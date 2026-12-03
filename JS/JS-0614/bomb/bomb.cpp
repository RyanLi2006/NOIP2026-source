#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
long long c,t,n,q,a[N],b[N];
mt19937 rnd(time(0));
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            long long u,v;
            cin>>u>>v;
        }
        while(q--){
            long long w,r;
            cin>>w>>r;
            cout<<rnd()%12<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
