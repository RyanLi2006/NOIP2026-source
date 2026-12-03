#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=500055;
int c,t,n,q,aa[N],a[N],x[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>aa[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1,b,y,r;i<=q;i++){
        cin>>b>>y>>r;
        int fy=lower_bound(x+1,x+n+1,y)-x;
        if(fy>n){
            cout<<b<<' ';
            continue;
        }
        int ny=x[fy];
        if(r>=ny-y){
            r-=ny-y;
        }
        else{
            cout<<b<<' ';
            continue;
        }
        for(int i=1;i<=n;i++)a[i]=aa[i];
        int dir=1,fl1=0,fl2=0;
        while(1){
            if(b>=a[fy]){
                b+=a[fy];
                a[fy]=0;
            }
            else{
                dir=-dir;
                if(fy==fl1||fy==fl2)break;
                if(dir>0)fl1=fy;
                else fl2=fy;
            }
            fy+=dir;
            if(fy<1||fy>n)break;
            y=ny;
            ny=x[fy];
            if(r>=abs(ny-y)){
                r-=abs(ny-y);
            }
            else{
                r=0;
                break;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
