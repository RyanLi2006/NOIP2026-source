#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using i128=__int128_t;
using namespace std;
const int N=5e5+5;
int c,T,n,q,a0[N],a[N],x[N],y;
ll prea[N];
int pmx[N];
ll b,r;
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    if(c>=15&&c<=17){
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;++i)pmx[i]=0;
            for(int i=1;i<=n;++i){
                cin>>a0[i];
                pmx[i]=max(pmx[i-1],a0[i]);
                prea[i]=prea[i-1]+a0[i];
            }
            for(int i=1;i<=n;++i)cin>>x[i];
            // ll idx=1;
            for(int i=1;i<=q;++i){
                // for(int i=1;i<=n;++i)a[i]=a0[i];
                cin>>b>>y>>r;
                int idx=upper_bound(x+1,x+1+n,y+r)-x-1;
                for(int j=idx;j>=1;--j){
                    if(b+prea[j-1]>=pmx[i]){b+=prea[j];break;}
                }
                // while(r>=0){
                //     if(r<x[idx]-y)break;
                //     r-=(x[idx]-y);
                //     y=x[idx];
                //     if(a[idx]<=b)b+=a[idx],idx++;
                //     else break;
                // }
                cout<<b<<' ';
            }
            cout<<'\n';
        }
        return 0;
    }
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a0[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        for(int i=1;i<=q;++i){
            for(int i=1;i<=n;++i)a[i]=a0[i];
            cin>>b>>y>>r;
            ll rmx=2LL*(x[n]-x[1])+5;
            if(r>rmx)r=rmx;
            bool z=1;int p=0;
            while(r>=0){
                if(z){
                    int idx=lower_bound(x+1,x+1+n,y)-x;
                    while(a[idx]==0&&idx<=n)++idx;
                    // cout<<"k@1"<<z<<' '<<idx<<' '<<b<<' '<<y<<' '<<r<<'\n';

                    if(idx>n||a[idx]==0)break;
                    if(r<x[idx]-y)break;
                    r-=(x[idx]-y);
                    y=x[idx];
                    if(a[idx]<=b)b+=a[idx],a[idx]=0;
                    else z=0,--y,--r;
                    // cout<<"@1"<<z<<' '<<idx<<' '<<b<<' '<<y<<' '<<r<<'\n';
                }else{
                    int idx=upper_bound(x+1,x+1+n,y)-x-1;
                    while(a[idx]==0&&idx>=1)--idx;
                    // cout<<"k@2"<<z<<' '<<idx<<' '<<b<<' '<<y<<' '<<r<<'\n';

                    if(idx<1||a[idx]==0)break;
                    if(r<y-x[idx])break;
                    r-=(y-x[idx]);y=x[idx];
                    if(a[idx]<=b)b+=a[idx],a[idx]=0;
                    else z=1,++y,--r;
                    // cout<<"@2"<<z<<' '<<idx<<' '<<b<<' '<<y<<' '<<r<<'\n';
                }
                // cout<<'#'<<
                // ++p;
                // if(p>100)break;
            }
            cout<<b<<' ';
            // cout<<*lower_bound(x+1,x+1+n,y[i])<<' '<<lower_bound(x+1,x+1+n,y[i])-x<<'\n';
        }
        cout<<'\n';
    }
    return 0;
}