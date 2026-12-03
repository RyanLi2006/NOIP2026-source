#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve0(){
    int n,q;
    cin>>n>>q;
    long long a[20],x[20];
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[n+1]=0x3f3f3f3f3f3f3f3f;
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        long long s,t,r;//s:start,t:attack,r:time
        int hbti[20]={0},llt=1,rrt=1;
        bool is_r=1;bool tag[20];
        cin>>t>>s>>r;
        int now=n+1,ll,rr;
        for(int i=1;i<=n;i++)if(s<x[i]){now=i;break;}
        if(now==n+1){cout<<t<<' ';continue;}
        if(r>=x[now]-s){
            r=r-x[now]+s;
            if(t>=a[now])t+=a[now],tag[now]=0;
            else is_r=0,tag[now]=1;
        }else r=0;
        hbti[now]=1;
        rr=ll=now;
        if(tag[now]==1){
            if(r>=x[now]-x[now-1]&&now>1){
                r-=x[now]-x[now-1];
                if(t>=a[now-1])t+=a[now-1],tag[now-1]=0;
                else r=0;
            }else r=0;
            now--,ll--;
            hbti[ll]=1;
        }while(r>0){
            if(is_r){
                long long st=x[now];
                if(tag[rr])now=rr;
                else now=rr+1,rr=now;
                hbti[now]++;rrt=hbti[now];
                if(r>=x[now]-st&&now<=n){
                    r-=(x[now]-st);
                    if(t>=a[now])t+=a[now],tag[now]=0;
                    else is_r=0,tag[now]=1;
                }else break;
            }else{
                long long st=x[now];
                if(tag[ll])now=ll;
                else now=ll-1,ll=now;
                hbti[now]++;llt=hbti[now];
                if(r>=st-x[now]&&now>=1){
                    r-=(st-x[now]);
                    if(t>=a[now])t+=a[now],tag[now]=0;
                    else is_r=1,tag[now]=1;
                }else break;
            }if(llt>=3&&rrt>=3)break;
        }cout<<t<<' ';
    }cout<<endl;
}
void solve1(){
    int n,q;
    cin>>n>>q;
    long long a[2007],x[2007];
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[n+1]=0x3f3f3f3f3f3f3f3f;
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        long long s,t,r;//s:start,t:attack,r:time
        int hbti[2007]={0},llt=1,rrt=1;
        bool is_r=1;bool tag[2007];
        cin>>t>>s>>r;
        int now=n+1,ll,rr;
        for(int i=1;i<=n;i++)if(s<x[i]){now=i;break;}
        if(now==n+1){cout<<t<<' ';continue;}
        if(r>=x[now]-s){
            r=r-x[now]+s;
            if(t>=a[now])t+=a[now],tag[now]=0;
            else is_r=0,tag[now]=1;
        }else r=0;
        hbti[now]=1;
        rr=ll=now;
        if(tag[now]==1){
            if(r>=x[now]-x[now-1]&&now>1){
                r-=x[now]-x[now-1];
                if(t>=a[now-1])t+=a[now-1],tag[now-1]=0;
                else r=0;
            }else r=0;
            now--,ll--;
            hbti[ll]=1;
        }while(r>0){
            if(is_r){
                long long st=x[now];
                if(tag[rr])now=rr;
                else now=rr+1,rr=now;
                hbti[now]++;rrt=hbti[now];
                if(r>=x[now]-st&&now<=n){
                    r-=(x[now]-st);
                    if(t>=a[now])t+=a[now],tag[now]=0;
                    else is_r=0,tag[now]=1;
                }else break;
            }else{
                long long st=x[now];
                if(tag[ll])now=ll;
                else now=ll-1,ll=now;
                hbti[now]++;llt=hbti[now];
                if(r>=st-x[now]&&now>=1){
                    r-=(st-x[now]);
                    if(t>=a[now])t+=a[now],tag[now]=0;
                    else is_r=1,tag[now]=1;
                }else break;
            }if(llt>=3&&rrt>=3)break;
        }cout<<t<<' ';
    }cout<<endl;
}long long x[50007];
int find(int xx){
    int l=0,r=50000;
    while(l<r){
        int mid=l+r>>1;
        if(x[mid]>xx)r=mid;
        else l=mid+1;
    }return r;
}
void solve2(){
    int n,q;
    cin>>n>>q;
    long long a[50007],d[50007]={0};memset(x,0,sizeof x);
    for(int i=1;i<=n;i++)cin>>a[i],d[i]=a[i]+d[i-1];
    for(int i=1;i<=n;i++)cin>>x[i];
    x[n+1]=0x3f3f3f3f3f3f3f3f;
    x[0]=-0x3f3f3f3f3f3f3f3f;
    while(q--){
        int s,t,r;bool tag[67],is_r;int hbti[67]={0},ss=0,ll,rr,llt,rrt;//mid=34
        cin>>t>>s>>r;
        int now=find(s);ll=rr=ss=now;
        hbti[34]=1;
        if(r>=x[now]-s){
            r=r-x[now]+s;
            if(t>=a[now])t+=a[now],tag[34]=0;
            else is_r=0,tag[34]=1;
        }else r=0;
        hbti[34]=1;
        rr=ll=now;
        if(tag[34]==1){
            if(r>=x[now]-x[now-1]&&now>1){
                r-=x[now]-x[now-1];
                if(t>=a[now-1])t+=a[now-1],tag[33]=0;
                else r=0;
            }else r=0;
            now--,ll--;
            hbti[33]=1;
        }while(r>0&&t<=30){
            if(is_r){
                long long st=x[now];
                if(tag[rr-ss+34])now=rr;
                else now=rr+1,rr=now;
                hbti[now-ss+34]++;rrt=hbti[now-ss+34];
                if(r>=x[now]-st&&now<=n){
                    r-=(x[now]-st);
                    if(t>=a[now])t+=a[now],tag[now-ss+34]=0;
                    else is_r=0,tag[now-ss+34]=1;
                }else {r=0;break;}
            }else{
                long long st=x[now];
                if(tag[ll-ss+34])now=ll;
                else now=ll-1,ll=now;
                hbti[now-ss+34]++;llt=hbti[now-ss+34];
                if(r>=st-x[now]&&now>=1){
                    r-=(st-x[now]);
                    if(t>=a[now])t+=a[now],tag[now-ss+34]=0;
                    else is_r=1,tag[now-ss+34]=1;
                }else {r=0;break;}
            }if(llt>=3&&rrt>=3){r=0;break;}
        }if(r){
            if(is_r)t+=d[find(x[now]+r)-1]-d[now-1];
            else t+=d[now]-d[find(x[now]-r)-1];
        }cout<<t<<' ';
    }cout<<endl;
}
int x1[200007],a1[200007],d[200007],z[200007];
void solve3(){
    int n,q;
    memset(x1,0,sizeof x1);
    memset(a1,0,sizeof a1);
    memset(d,0,sizeof d);memset(z,0,sizeof z);
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a1[i],d[i]=d[i-1]+a1[i],z[i]=max(z[i-1],a1[i]-d[i-1]);
    for(int i=1;i<=n;i++)cin>>x1[i];
    while(q--){
        int s,t,r;
        cin>>t>>s>>r;
        int l=1,rr=n;
        while(l<rr){
            int mid=l+rr+1>>1;
            if(t>=z[mid]&&s+r>=x1[mid])l=mid;
            else rr=mid-1;
        }if(l!=1)cout<<t+d[l]<<' ';
        else if(t>=z[1]&&s+r>=x1[1])cout<<t+d[1]<<' ';
        else cout<<t<<' ';
    }cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c==2||c==3)while(t--)solve0();
    else if(c<=9)while(t--)solve1();
    else if(c<=12)while(t--)solve2();
    else if(15<=c&&c<=17)while(t--)solve3();
}
