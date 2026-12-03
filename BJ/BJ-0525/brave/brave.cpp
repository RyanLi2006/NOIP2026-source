#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace rp{
    void slow() {
        ios::sync_with_stdio(false);
        cin.tie(0);
        cout.tie(0);
    }
    const int N=5e5+7;
    int a[N],x[N];
    void calc() {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--) {
            int b,yy,ti;
            cin>>b>>yy>>ti;
            if(yy>x[n]) {cout<<b<<' ';continue;}
            int l=1,r=n;
            while(l<r) {
                int mid=(l+r)>>1;
                if(x[mid]<yy) l=mid+1;
                else r=mid;
            }
            ti-=x[r]-yy;
            //cerr<<ti<<' ';
            if(ti<0) {
                cout<<b<<' ';continue;
            }
            int z=r-1,y=r;bool f=1,tk=0;
            if(b>=a[r])b+=a[r],y=r+1;
            else f=0,z=r-1,tk=1;
            //cerr<<ti;
            while(ti>0) {
                if(r==n&&f||r==1&&!f) break;
                if(f) {
                    ti-=x[r+1]-x[r];r++;
                    if(ti<0) break;
                    if(b>=a[r]) b+=a[r],y++,tk=0;
                    else  if(tk) break;else f=0,ti-=x[r]-x[z+1],r=z+1,tk=1;
                }else {
                    ti-=x[r]-x[r-1];r--;
                    if(ti<0) break;
                    if(b>=a[r]) b+=a[r],z--,tk=0;
                    else if(tk) break;else f=1,ti-=x[y-1]-x[r],r=y-1,tk=1;
                }
                //cerr<<ti<<' '<<r<<' '<<b<<'\n';
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    void main() {
        slow();
        int c,t;
        cin>>c>>t;
        while(t--) calc();
    }
}
signed main() {
    freopen("brave2.in","r",stdin);
    freopen("brave.out","w",stdout);
    rp::main();
}