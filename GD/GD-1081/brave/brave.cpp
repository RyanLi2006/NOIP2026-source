#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=6e5+5;

int n,q,a[N],sum[N],f[N][20],g[N][20],Log[N],x[N];

void stinit(){
    Log[0]=-1;
    for(int i=1;i<=n;++i){
        f[i][0]=a[i]-sum[i-1];
        g[i][0]=a[i]+sum[i];
        Log[i]=Log[i/2]+1;
    }
    for(int j=1;j<=Log[n];++j)
        for(int i=1;i+(1<<j)-1<=n;++i){
            f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
            g[i][j]=max(g[i][j-1],g[i+(1<<j-1)][j-1]);
        }
}

signed main(){
    cin.tie(0),cout.tie(0),ios::sync_with_stdio(false);
    int c,t;
    freopen("brave.in","r",stdin); 
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int tp=0;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;++i)
            cin>>x[i];
        x[n+1]=1e16;
        x[0]=-1e16;
        sum[n+1]=sum[n];
        stinit();
        for(int k=1;k<=q;++k){
            int b,cnt,lstl=0,lstr=0,t=0,fwd=0,ans=0,rep=0;
            cin>>b>>cnt>>t;
            int l=lower_bound(x,x+n+2,cnt)-x-1,r=l+1;
                //cout<<l<<" "<<r<<" "<<cnt<<"\n";  
            while(rep<=4){
                fwd^=1;
                if(fwd){
                    int rr=r;
                    //cout<<l<<" "<<r<<"\n";
                    for(int i=20;i>=0;--i)
                        if(rr+(1<<i)-1<=n&&f[rr][i]<=b-sum[r-1])
                            rr+=(1<<i);
                    //cout<<rr<<"\n";
                    if(x[rr]-cnt>t){
                        int k=upper_bound(x+1,x+n+1,cnt+t)-x;
                        //cout<<k<<"\n";
                        b+=max(0ll,sum[k-1]-sum[r-1]);
                        break;
                    }
                    t-=(x[rr]-cnt);
                    b+=sum[rr-1]-sum[r-1];
                    r=rr;
                    cnt=x[rr];
                }
                else{
                    int ll=l;
                    for(int i=20;i>=0;--i)
                        if(ll-(1<<i)+1>=1&&g[ll-(1<<i)+1][i]<=b+sum[l]){
                            ll-=(1<<i);
                        }
                    if(cnt-x[ll]>t){
                        int k=lower_bound(x+1,x+n+1,cnt-t)-x-1;
                        b+=max(0ll,sum[l]-sum[k]);
                        break;
                    }
                    t-=(cnt-x[ll]);
                    b+=(sum[l]-sum[ll]);
                    l=ll;
                    cnt=x[ll];
                }
                if(lstl==l&&lstr==r)rep++;
                lstl=l;
                lstr=r;
                //cout<<l<<" "<<r<<"\n";
            }
            if(k==q)cout<<b;
			else 
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
