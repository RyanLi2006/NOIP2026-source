#include <bits/stdc++.h>
#define int long long
using namespace std;
static const long long NEG=LLONG_MIN/4;
int c,t,bj,yj,rj,n,q,N;
vector <int> a,x,p;
vector <int> GT,FT;

void build(){
    N=1;
    while(N<n) N<<=1;
    FT.assign(2*N,NEG);
    GT.assign(2*N,NEG);
    for(int i=1;i<=n;i++){
        FT[n+i-1]=a[i]-p[i-1];
        GT[n+i-1]=a[i]+p[i];

    }

}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        a.assign(n+1,0);
        x.assign(n+1,0);
        p.assign(n+1,0);

        for(int i=1;i<=n;i++){
            cin>>a[i];
            p[i]=p[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        build();
        while(q--){
            cin>>bj>>yj>>rj;
            cout<<solve(bj,yj,rj)<<'\n';

        }


    }
    return 0;

}
