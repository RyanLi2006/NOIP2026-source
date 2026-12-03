#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],x[N];
long long sum[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            sum[i]=a[i]+sum[i-1];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        while(q--){
            long long b,r;
            int y;
            cin>>b>>y>>r;
            int ri=lower_bound(x+1,x+n+1,y)-x,le=ri-1,cnt=0;
            bool f=true;

            do{
               f=false;
                while(ri<=n&&a[ri]<=b){
                    r-=x[ri]-y;
                    if(r<0){
                        break;
                    }
                    b+=a[ri];
                    y=x[ri];

                    f=true;

                    int nex=upper_bound(sum+ri,sum+n+1,sum[ri]+b)-sum;
                    if(r<x[nex-1]-y){
                        nex=upper_bound(x+ri,x+n+1,y+r)-x;
                        b+=sum[nex-1]-sum[ri];
                        r=-1;
                        break;
                    }
                    b+=sum[nex-1]-sum[ri];
                    r-=x[nex-1]-y;
                    ri=nex;
                    y=x[nex-1];

                }
                if(ri==n+1||r<0)break;
                r-=x[ri]-y;
                if(r<0)break;
                y=x[ri];
                while(le>=1&&a[le]<=b){
                    r-=y-x[le];
                    if(r<0){
                        break;
                    }
                    b+=a[le];
                    y=x[le];

                    f=true;

                    int nex=lower_bound(sum,sum+le,sum[le]-b)-sum;
                    if(r<y-x[nex+1]){
                        nex=lower_bound(x+1,x+le,y-r)-x-1;
                        b+=sum[le-1]-sum[nex];
                        r=-1;
                        break;
                    }
                    b+=sum[le-1]-sum[nex];
                    r-=y-x[nex+1];
                    le=nex;
                    y=x[nex+1];

                }
                if(le==0||r<0)break;
                r-=y-x[le];
                if(r<0)break;
                y=x[le];
            }while(f);
           cout<<b<<' ';
        }
       cout<<'\n';
    }
}
