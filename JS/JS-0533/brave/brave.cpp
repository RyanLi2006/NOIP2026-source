#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500001;
int c,t,n,q;
int a[N];
int x[N];
int b[N],y[N];
ll r[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    //if (/*c>=15 && c<=17*/c==0){
    for (int i=1;i<=t;i++) {
        cin>>n>>q;
        for (int j=1;j<=n;j++) cin>>a[j];
        for (int j=1;j<=n;j++) cin>>x[j];
        for (int j=1;j<=q;j++) {
            ll b,y;
            ll r;
            cin>>b>>y>>r;
            for (int k=1;k<=n;k++){
                if (x[k]-y<=r && b>=a[k]){
                    r-=(x[k]-y);
                    y=x[k];
                    b+=a[k];
                }else{
                    cout<<b<<" ";
                    break;
                }
            }
        }
        puts("");
    }
    return 0;
}
