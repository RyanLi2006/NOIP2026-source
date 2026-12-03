#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q;
int a[N],x[N];
int pre[N],pred[N],d[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=INT_MIN;
        for(int i=1;i<=n;i++) pre[i]=a[i]+pre[i-1];
        for(int i=1;i<n;i++) d[i]=a[i+1]-a[i];
        while(q--){
            int b,y,r,dic=1,ans=0;
            cin>>b>>y>>r;
            // cerr<<b<<" "<<y<<" "<<r<<"\n";
            if(y>x[n]){
                // cerr<<1<<"\n";
                cout<<b<<" ";
                continue;
            }
            else if(y<x[1]){
                // cerr<<2<<"\n";
                r-=(x[1]-y);
                for(int i=1;i<=n;i++){
                    if(r-(x[i]-x[1])<0||pre[i-1]+b<a[i]){
                        // cerr<<i<<" ";
                        cout<<pre[i-1]+b<<" ";
                        break;
                    }
                }
            }
            else{
                // cerr<<3<<"\n";
                int start=lower_bound(x+1,x+n+1,y)-x-1;
                int L=start,R=start+1,pos=start;
                r+=(y-x[L]);
                // cerr<<L<<" "<<R<<" "<<r<<"\n";
                while(r>=0){
                    // cerr<<L<<" "<<pos<<" "<<R<<" "<<r<<" "<<ans<<"\n";
                    int f=0;
                    // cerr<<"R"<<"\n";
                    while(R<=n&&r-(x[R]-x[pos])>=0){
                        f=1;
                        r-=(x[R]-x[pos]);
                        pos=R;
                        if(pre[R-1]-pre[L]+b<a[R]) break;
                        R++;
                        ans+=a[pos];
                        // cerr<<L<<" "<<pos<<" "<<R<<" "<<r<<" "<<ans<<"\n";
                    }
                    if(R>n) break;
                    if(f!=1) break;
                    // cerr<<L<<" "<<pos<<" "<<R<<" "<<r<<" "<<ans<<"\n";
                    // cerr<<"L"<<"\n";
                    while(L>=1&&r-(x[pos]-x[L])>=0){
                        r-=(x[pos]-x[L]);
                        pos=L;
                        if(pre[R-1]+b-pre[pos]<a[L]) break;
                        ans+=a[pos];
                        L--;
                        // cerr<<L<<" "<<pos<<" "<<R<<" "<<r<<" "<<ans<<"\n";
                    }
                    if(L<1) break;
                }
                cout<<ans+b<<" ";
                // cout<<"\n\n";
            }
        }
        cout<<"\n";
    }
}
/*
g++ brave.cpp -o brave -O2
./brave <brave1.in

*/