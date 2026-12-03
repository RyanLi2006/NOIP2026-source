#include<bits/stdc++.h>
using namespace std;
#define int long long
int sum[500005],x[500005];
struct node{
    int a,x;
    bool operator<(const node y)const{return x<y.x;}
}a[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].a;
        for(int i=1;i<=n;i++) cin>>a[i].x;
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++) x[i]=a[i].x;
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].a;
        while(q--){
            int b,y,r,flag=1,cnt=0;
            cin>>b>>y>>r;
            int now=upper_bound(x+1,x+n+1,y)-x,le=now,ri=now-1;
            if(now==n+1){
                cout<<b;
                if(q!=0) cout<<" ";
                continue;
            }
            r-=x[now]-y,y=x[now];
            if(a[now].a<=b&&r>=0) b+=a[now].a,ri=now;
            else flag=0;
            while(1){
                if(r<=0) break;
                if(flag==1){
                    if(now==n) break;
                    if(b<a[now+1].a){
                        flag=0,cnt++;
                        if(cnt>=3) break;
                        r-=2*(x[now+1]-x[now]);
                        r-=y-x[le];
                        y=x[le];
                        now=le;
                        continue;
                    }
                    int k=upper_bound(sum+1,sum+n+1,b+sum[now])-sum-1;
                    cnt=0;
                    if(x[k]-y<=r){
                        r-=x[k]-y;
                        b+=sum[k]-sum[now];
                        now=k,y=x[now];
                        ri=k;
                    }
                    else{
                        k=upper_bound(x+1,x+n+1,y+r)-x-1;
                        b+=sum[k]-sum[now];
                        break;
                    }
                }
                else{
                    if(now<=1) break;
                    if(b<a[now-1].a){
                        flag=1;
                        cnt++;
                        if(cnt>=3) break;
                        r-=2*(x[now]-x[now-1]);
                        r-=(x[ri]-y);
                        y=x[ri];
                        now=ri;
                        continue;
                    }
                    int k=lower_bound(sum,sum+n+1,sum[now-1]-b)-sum+1;
                    cnt=0;
                    if(y-x[k]<=r){
                        r-=y-x[k];
                        b+=sum[now-1]-sum[k-1];
                        now=k,y=x[now];
                        le=k;
                    }
                    else{
                        k=lower_bound(x+1,x+n+1,y-r)-x;
                        b+=sum[now-1]-sum[k-1];
                        break;
                    }
                }
            }
            cout<<b;
            if(q!=0) cout<<" ";
        }
        cout<<'\n';
    }
    return 0;
}