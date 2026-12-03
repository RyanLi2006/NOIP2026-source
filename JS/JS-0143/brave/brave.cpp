#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define int ll

const int N=5e5+3;
const int inf=0x3f3f3f3f3f3f3f3f;

int c,t;
int n,q;
int a[N];
int x[N];
int b,y,r;

int sum[N];
int rm[N][23];
int lm[N][23];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-inf;
        x[n+1]=inf;
        sum[1]=a[1];
        for(int i=2;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=0;i<20;i++){
            for(int j=1;j<=n;j++){
                rm[j][i]=lm[j][i]=inf;
            }
        }
        for(int i=1;i<=n;i++){
            rm[i][0]=a[i];
        }
        for(int i=1;i<20;i++){
            for(int j=1;j+(1<<i)<=n+1;j++){
                rm[j][i]=max(
                    rm[j][i-1],
                    rm[j+(1<<(i-1))][i-1]-(sum[j+(1<<(i-1))-1]-sum[j-1])
                );
            }
        }
        for(int i=1;i<=n;i++){
            lm[i][1]=a[i];
        }
        for(int i=1;i<20;i++){
            for(int j=(1<<i);j<=n;j++){
                lm[j][i]=max(
                    lm[j][i-1],
                    lm[j-(1<<(i-1))][i-1]-(sum[j]-sum[j-(1<<(i-1))])
                );
            }
        }
        // for(int i=0;i<20;i++){
        //     for(int j=1;j<=n;j++){
        //         cout<<rm[j][i]<<" ";
        //     }
        //     cout<<"\n";
        // }
        while(q--){
            cin>>b>>y>>r;
            int R=upper_bound(x+1,x+n+1,y)-x;
            int L=R-1;
            int tm=x[R]-y;
            // cout<<L<<" "<<R<<endl;
            if(tm>r){
                cout<<b<<' ';
                continue;
            }
            if(c==15||c==16||c==17){
                for(int i=19;i>=0;i--){
                    if(R+(1<<i)<=n+1&&tm+x[R+(1<<i)]-x[R]<=r&&b>=rm[R][i]){
                        b+=sum[R+(1<<i)-1]-sum[R-1];
                        tm+=x[R+(1<<i)]-x[R];
                        R+=(1<<i);
                    }
                }
                if(R!=n+1&&tm+x[R+1]-x[R]>r){
                    if(b>=a[R]){
                        b+=a[R];
                    }
                }
                cout<<b<<' ';
                continue;
            }
            while(1){
                if(R==n+1)
                    break;
                bool fg=0;
                for(int i=19;i>=0;i--){
                    if(R+(1<<i)<=n+1&&tm+x[R+(1<<i)]-x[R]<=r&&b>=rm[R][i]){
                        b+=sum[R+(1<<i)-1]-sum[R-1];
                        tm+=x[R+(1<<i)]-x[R];
                        R+=(1<<i);
                        fg=1;
                    }
                }
                // cerr<<R<<' ';
                if(R==n+1)
                    break;
                if(tm+x[R+1]-x[R]>r){
                    if(b>=a[R]){
                        b+=a[R];
                        break;
                    }
                }
                tm+=x[R]-x[L];
                if(tm>r||L==0)
                    break;
                for(int i=19;i>=0;i--){
                    if(L-(1<<i)>=0&&tm+x[L]-x[L-(1<<i)]<=r&&b>=rm[L][i]){
                        b+=sum[L]-sum[L-(1<<i)];
                        tm+=x[L]-x[L-(1<<i)];
                        L-=(1<<i);
                        fg=1;
                    }
                }
                // cerr<<L<<' ';
                if(L==0)
                    break;
                if(tm+x[L]-x[L-1]>r){
                    if(b>=a[L]){
                        b+=a[L];
                        break;
                    }
                }
                if(!fg)
                    break;
                tm+=x[R]-x[L];
                if(tm>r)
                    break;
            }
            cout<<b<<' ';
            // cerr<<'\n';
        }
        cout<<'\n';
    }
    cout<<flush;
    return 0;
}