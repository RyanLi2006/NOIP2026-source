#include<bits/stdc++.h>
using namespace std;
bool MS;
const int N=5e5+5;
typedef long long ll;
const int inf=0x3f3f3f3f;
const ll Inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[N],x[N];
ll sum[N];
namespace subtask1{
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        a[0]=a[n+1]=inf;
        x[0]=-inf;x[n+1]=inf;
        for(int _=1;_<=q;++_){
            int b,y;ll r;
            cin>>b>>y>>r;
            int nowr=lower_bound(x+1,x+n+1,y)-x,w=1;
            int nowl=nowr-1;
            ll res=b;int now=y;
            while(r&&((nowl>=1&&w==-1)||(nowr<=n&&w==1))){
                if((!nowl||res<a[nowl])&&(nowr==n+1||res<a[nowr]))break;
                if(w==1){
                    if(x[nowr]-now<=r){
                        r-=x[nowr]-now;
                        now=x[nowr];
                        if(a[nowr]<=res)res+=a[nowr],++nowr;
                        else w=-1;
                    }
                    else r=0;
                }
                else{
                    if(now-x[nowl]<=r){
                        r-=now-x[nowl];
                        now=x[nowl];
                        if(a[nowl]<=res)res+=a[nowl],--nowl;
                        else w=1;
                    }
                    else r=0;
                }
            }
            cout<<res<<' ';
        }
        cout<<'\n';
        return;
    }
}
namespace subtaskC{
    ll res[N],p[N];
    struct question{
        int b,y;
        ll r;
        int id;
    }ns[N];
    void solve(){
       cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        for(int _=1;_<=q;++_)cin>>ns[_].b>>ns[_].y>>ns[_].r,ns[_].id=_,res[_]=ns[_].b;
        for(int _=1;_<=q;++_){
            ns[_].r-=x[1]-ns[_].y-1;
            ns[_].y=x[1]-1;
        }
        sort(ns+1,ns+q+1,[](question x,question y){return x.r<y.r;});
        for(int i=1,now=0;i<=q;++i){
            while(now<n&&1ll*x[now+1]-1ll*ns[i].y<=ns[i].r)++now;
            res[ns[i].id]=sum[now]+ns[i].b;
        }
        sort(ns+1,ns+q+1,[](question x,question y){return x.b<y.b;});
        for(int i=1;i<=n;++i)p[i]=max(p[i-1],1ll*a[i]-sum[i-1]);
        for(int i=1,now=0;i<=q;++i){
            while(now<n&&p[now+1]<=ns[i].b)++now;
            // if(ns[i].id==7)cout<<now<<' '<<p[now]<<' '<<p[now+1]<<' '<<ns[i].b<<' '<<sum[now]<<'\n';
            res[ns[i].id]=min(res[ns[i].id],sum[now]+ns[i].b);
        }
        for(int i=1;i<=q;++i)cout<<res[i]<<' ';
        cout<<'\n';
        return;
    }
}
namespace subtaskB{
    int get_pos(int now,int w,int p,ll s){
        if(w==1){
            int l=p,r=n+1,mid;
            while(l<r){
                mid=l+r>>1;
                1ll*x[mid]-1ll*now<=s?l=mid+1:r=mid;
            }
            return r-1;
        }
        else{
            int l=1,r=p+1,mid;
            while(l<r){
                mid=l+r>>1;
                1ll*now-1ll*x[mid]<=s?r=mid:l=mid+1;
            }
            return r;
        }
    }
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        x[0]=-inf;x[n+1]=inf;
        for(int i=1;i<=q;++i){
            int b,y;ll r;
            cin>>b>>y>>r;
            ll res=b;int w=1,now=y;
            int nowr=lower_bound(x+1,x+n+1,y)-x,nowl=nowr-1;
            while(r&&((nowl>=1&&w==-1)||(nowr<=n&&w==1))&&res<30){
                if((!nowl||res<a[nowl])&&(nowr==n+1||res<a[nowr]))break;
                if(w==1){
                    if(x[nowr]-now<=r){
                        r-=x[nowr]-now;
                        now=x[nowr];
                        if(a[nowr]<=res)res+=a[nowr],++nowr;
                        else w=-1;
                    }
                    else r=0;
                }
                else{
                    if(now-x[nowl]<=r){
                        r-=now-x[nowl];
                        now=x[nowl];
                        if(a[nowl]<=res)res+=a[nowl],--nowl;
                        else w=1;
                    }
                    else r=0;
                }
            }
            if(r&&res>=30){
                if(w==1){
                    int p=get_pos(now,1,nowr,r);
                    if(p>=nowr)res+=sum[p]-sum[nowr-1];
                }
                else{
                    int p=get_pos(now,-1,nowl,r);
                    if(p<=nowl)res+=sum[nowl]-sum[p-1];
                }
            }
            cout<<res<<' ';
        }
        cout<<'\n';
        return;
    }
}
namespace subtask2{
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i];
        for(int i=1;i<=n;++i)cin>>x[i];

        return;
    }
}
bool MT;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    // int cl=clock();
    int c,_;
    cin>>c>>_;
    if(c<=9)while(_--)subtask1::solve();//36pts
    else if(c>=10&&c<=12)while(_--)subtaskB::solve();//12pts
    else if(c>=15&&c<=17)while(_--)subtaskC::solve();//12pts
    else while(_--)subtask1::solve();
    // cerr<<fixed<<setprecision(2)<<(&MT-&MS)/1024.0/1024.0<<'\n';
    // cerr<<1.0*(clock()-cl)/CLOCKS_PER_SEC<<'\n';
    return 0;
}