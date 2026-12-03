#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=2e5+5;
int n,q;
int a[N],b[N];

signed main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) {
        cin>>n>>q;
        int sum=0;
        for(int i=1;i<=n;i++) {
            cin>>a[i]>>b[i];
            sum+=b[i];
        }
        for(int i=1;i<n;i++) {
            int u,v;
            cin>>u>>v;
        }
        sort(b+1,b+1+n);
        while(q--) {
            int w,r;
            cin>>w>>r;
            cout<<sum-b[n]-b[n-1]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}