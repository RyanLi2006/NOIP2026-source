#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n+1),x(n+1);
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    for(int i=1;i<=n;++i){
        cin>>x[i];
    }
    vector<int> b(q+1),y(q+1),r(q+1),y1(q+1);
    for(int i=1;i<=q;++i){
        cin>>b[i]>>y[i]>>r[i];
        y1[i]=y[i];
    }
    for(int i=1;i<=q;++i){
        int d=1LL;
        vector<int> v(n+1,0);
        bool flag=0;
        for(int j=1;j<=r[i];++j){
            for(int k=1;k<=n;++k){
                if(y[i]+d*j==x[k]&&!v[k]){
                    if(b[i]>=a[k]){
                        b[i]+=a[k];
                        v[k]++;
                    }else{
                        if(b[i]<a[k-1]){
                            flag=1;
                            break;
                        }
                        d=-d;
                    }
                    break;
                }
            }
            if(flag)break;
            if(y[i]+d*j>x[n]||y[i]+d*j<x[1])break;
        }
        cout<<b[i]<<' ';
    }
    cout<<'\n';
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
