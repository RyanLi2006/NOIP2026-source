#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,q;
ll a[500010],x[500010],rk[600010],rres[600010],dat[600010],ans[600010],bb[600010],add[600010];
void solve1(){
    cin>>n>>q;
    for(ll i=1;i<=n;i++)cin>>a[i];
    for(ll i=1;i<=n;i++)cin>>x[i];
    x[0]=-0x3f3f3f3f3f3f3f3f;
    x[n+1]=0x3f3f3f3f3f3f3f3f;
    ll b=0,y;
    ll now;
    for(ll i=1;i<=q;i++){
        cin>>bb[i]>>y>>rres[i];
        now=lower_bound(x+1,x+n+1,y)-x;
        rres[i]=rres[i]-(x[now]-y);
        dat[i]=rres[i];
    }
    sort(dat+1,dat+q+1);
    for(ll i=1;i<=q;i++)rk[i]=lower_bound(dat+1,dat+q+1,rres[i])-dat;
    ll tim=0;
    ll l=now-1,r=now;
    ll op=0;
    ll dir=1;
    ll last=1;
    while(1){
        while(dat[last]<tim&&last<=q){ans[last]=b;last++;}
        if(last>q)break;
        if(b>=a[now])b+=a[now];
        while(dat[last]==tim&&last<=q){ans[last]=b;last++;}
        if(last>q)break;
        if(now==0&&dir==0)break;
        if(now>n&&dir==1)break;
        if(b>=a[now]){
            if(dir){
                if(now==n)break;
                if(now==r)r++;
                tim+=x[r]-x[now];
                now=r;
                r++;
                op=0;
            }
            else{
                if(now==1)break;
                tim+=x[now]-x[l];
                now=l;
                l--;
                op=0;
            }
        }
        else{
            if(op==2)break;
            dir=1-dir;
            if(dir){
                if(now==n)break;
                tim+=x[r]-x[now];
                now=r;
                r++;
            }
            else{
                if(now==1)break;
                tim+=x[now]-x[l];
                now=l;
                l--;
            }
            op++;
        }
    }
    while(last<=q){ans[last]=b;last++;}
    for(ll i=1;i<=q;i++){
        cout<<ans[rk[i]]<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    if(c==15||c==16||c==17||c==18||c==19){
        while(t--)solve1();
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++)cin>>x[i];
        x[0]=-0x3f3f3f3f3f3f3f3f;
        x[n+1]=0x3f3f3f3f3f3f3f3f;
        while(q--){
            ll b,y,res;cin>>b>>y>>res;
            ll now=lower_bound(x+1,x+n+1,y)-x;
            res=res-(x[now]-y);
            ll l=now-1,r=now;
            ll op=0;
            ll dir=1;
            while(1){
                if(res<0)break;
                if(now==0&&dir==0)break;
                if(now>n&&dir==1)break;
                if(res==0){
                    if(b>=a[now])b+=a[now];
                    break;
                }
                if(b>=a[now]){
                    if(dir){
                        b+=a[now];
                        if(now==n)break;
                        if(now==r)r++;
                        res-=x[r]-x[now];
                        now=r;
                        r++;
                        op=0;
                    }
                    else{
                        b+=a[now];
                        if(now==1)break;
                        res-=x[now]-x[l];
                        now=l;
                        l--;
                        op=0;
                    }
                }
                else{
                    if(op==2)break;
                    dir=1-dir;
                    if(dir){
                        if(now==n)break;
                        res-=x[r]-x[now];
                        now=r;
                        r++;
                    }
                    else{
                        if(now==1)break;
                        res-=x[now]-x[l];
                        now=l;
                        l--;
                    }
                    op++;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}