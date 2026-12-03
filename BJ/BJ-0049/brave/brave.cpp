#include <bits/stdc++.h>
#define int long long
using namespace std;
//using namespace chrono;
const int INF = 1e18;
const int N = 5e5+5;
int c,t,n,q,a[N],x[N],b,y,r,mx,sum[N],req[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //auto start = high_resolution_clock::now();
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i = 1;i<=n;++i)cin>>a[i];
        for(int i = 1;i<=n;++i)cin>>x[i];
        x[0]=-INF,x[n+1]=INF,a[0]=a[n+1]=0,mx=-INF;
        for(int i = 1;i<=n;++i){
            mx=max(mx,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        int i,j,nw,op,cnt,ll,rr,mid,pans;
        if(c<=14||c>=18){
            while(q--){
                cin>>b>>y>>r;
                i = upper_bound(x,x+n+2,y)-x,j=i-1,nw=y,op=1,cnt=0;
                //cout<<i<<' '<<j<<"   ";
                while(r>=0&&cnt<2){
                    if(b>=mx){
                        if(op==1){
                            ll=i,rr=n+1,pans=i-1;
                            while(ll<=rr){
                                mid=(ll+rr)>>1;
                                if(r-(x[mid]-nw)>=0)pans=mid,ll=mid+1;
                                else rr=mid-1;
                            }
                            b+=sum[pans]-sum[i-1];
                        }else{
                            ll=0,rr=j,pans=j+1;
                            while(ll<=rr){
                                mid=(ll+rr)>>1;
                                if(r-(nw-x[mid])>=0)pans=mid,rr=mid-1;
                                else ll=mid+1;
                            }
                            b+=sum[j]-sum[pans-1];
                        }
                        break;
                    }
                    if(op==1){
                        r-=x[i]-nw,nw=x[i];
                        if(r<0)break;
                        if(b>=a[i]){
                            b+=a[i++],cnt=0;
                        }else{
                            op=-1,++cnt;
                        }
                    }else{
                        r-=nw-x[j],nw=x[j];
                        if(r<0)break;
                        if(b>=a[j]){
                            b+=a[j--],cnt=0;
                        }else{
                            op=1,++cnt;
                        }
                    }
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }else if(c>=15&&c<=17){
            nw=0;
            for(int i = 1;i<=n;++i){
                if(nw<a[i])nw=a[i];
                req[i]=nw-sum[i-1];
                nw+=a[i];
            }
            int p1,p2,p;
            while(q--){
                cin>>b>>y>>r;
                ll=1,rr=n,p1=0;
                while(ll<=rr){
                    mid=(ll+rr)>>1;
                    if(req[mid]<=b)p1=mid,ll=mid+1;
                    else rr=mid-1;
                }
                ll=1,rr=n,p2=0;
                while(ll<=rr){
                    mid=(ll+rr)>>1;
                    if(r>=x[mid]-y)p2=mid,ll=mid+1;
                    else rr=mid-1;
                }
                p=min(p1,p2);
                cout<<b+sum[p]<<' ';
            }
            cout<<'\n';
        }
    }
    //auto end = high_resolution_clock::now();
    //auto dur = duration_cast<milliseconds>(end-start).count();
    //cerr<<"\ntime uesd: "<<dur<<" ms!";
    return 0;
}
