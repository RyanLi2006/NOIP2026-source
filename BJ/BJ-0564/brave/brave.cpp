#include <bits/stdc++.h>
using namespace std;

int a[500005],x[500005];
void solve() {
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++) {
        cin>>x[i];
    }
    while(q--) {
        long long b,y,r;
        scanf("%lld %lld %lld",&b,&y,&r);
        int L=0,R=n+1;
        while(L+1<R){
            int m=(L+R)/2;
            if(x[m]<y) {
                L=m;
            }else{
                R=m;
            }
        }
        int f=1;
        while(r>0){
            if(f==1){
                for(;R<=n;R++){
                    r-=x[R]-y;
                    y=x[R];
                    if(b>=a[R]&&r>=0){
                        b+=a[R];
                    }else {
                        break;
                    }
                }
                f=0;
            }else{
                for(;L>=1;L--){
                    r-=(y-x[L]);
                    y=x[L];
                    if(b>=a[L]&&r>=0) {
                        b+=a[L];
                    }else{
                        break;
                    }
                }
                f=1;
            }

            if(L<1||R>n) break;
            if(r<0) break;

            if(b<a[L]&&b<a[R]) break;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) {
        solve();
    }
    return 0;
}
