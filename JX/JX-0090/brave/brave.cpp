#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q;
int ans[N];
struct nn{
    int a,x;
}g[N];
struct qq{
    int b,y,r,id;
}qs[N];
bool cmp1(nn a,nn b){
    return a.x<b.x;
}
bool cmp2(qq a,qq b){
    return a.b<b.b;
}
int ef(int s){
    int l=0,r=n+1;
    if(s<g[1].x){
        return 0;
    }
    if(s>g[n].x){
        return n;
    }
    while(l+1<r){
        int md=(l+r)/2;
        if(g[md].x<s)l=md;
        else r=md;
    }
    return l;
}
// sub C
int sum[N],tsum[N];
int timeef(int ts,int r){
    if(ts<0)return 0;
    if(ts>=tsum[n])return n;
    int l=0;
    while(l+1<r){
        int md=(l+r)/2;
        if(tsum[md]<=ts)l=md;
        else r=md;
    }
    return l;
}
//
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        bool fc=1;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>g[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>g[i].x;
        }
        g[n+1]={0,0};
        sort(g+1,g+1+n,cmp1);
        for(int i=1;i<=q;i++){
            cin>>qs[i].b>>qs[i].y>>qs[i].r;
            qs[i].id=i;
            if(qs[i].y>g[1].x)fc=0;
        }
        sort(qs+1,qs+1+q,cmp2);
        if(fc==1){//sub C
            sum[0]=0;
            for(int i=0;i<=n+5;i++){
                sum[i]=tsum[i]=0;
            }
            for(int i=1;i<=n;i++){
                sum[i]=sum[i-1]+g[i].a;
            }
            sum[n+1]=sum[n];
            tsum[0]=0;
            for(int i=1;i<=n;i++){
                tsum[i]=abs(g[1].x-g[i].x);
            }
            tsum[n+1]=tsum[n];
            int r=1,res=0;
            for(int i=1;i<=q;i++){
                int b=qs[i].b+sum[r-1],y=qs[i].y,time=qs[i].r;
                while(b>=g[r].a){
                    if(r>=n+1)break;
                    b+=g[r].a;
                    r++;
                }
                //cout<<timeef(time-abs(g[1].x-y),r)<<" ";
                ans[qs[i].id]=sum[timeef(time-abs(g[1].x-y),r)]+qs[i].b;
            }
            for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
            cout<<"\n";
            continue;
        }
        for(int i=1;i<=q;i++){
            int b=qs[i].b,y=qs[i].y,time=qs[i].r;
            int l=ef(y),r=l+1;
            //cout<<l<<" "<<r<<"\n";
            int ts=0,f=1;
            while(ts<=time){
                bool f1=0,f2=0;
                if(f==1){
                    ts+=g[r].x-y;
                    y=g[r].x;
                    if(ts>time)break;
                    if(g[r].a<=b){
                        b+=g[r].a;
                        r++;
                    }
                    else{
                        f=0;
                        f1=1;
                    }
                    if(r>=n+1)break;
                }
                if(f==0){
                    ts+=y-g[l].x;
                    y=g[l].x;
                    if(ts>time)break;
                    if(g[l].a<=b){
                        b+=g[l].a;
                        l--;
                    }
                    else{
                        f=1;
                        f2=1;
                    }
                    if(l<=0)break;
                }
                if(f1&&f2)break;
            }
            ans[qs[i].id]=b;
        }
        for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
        cout<<"\n";
    }
    return 0;
}

