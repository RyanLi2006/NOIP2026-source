#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define rep1(i,l,r) for(int i=(l);i<(r);++i)
#define eb emplace_back
#define cst const
#define csti const int
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se second

#define int long long
#define LongLong

#ifdef LongLong
csti inf=0x3f3f3f3f3f3f3f3f;
#else
csti inf=0x3f3f3f3f;
#endif // LongLong

csti N=5e5+7,mod=1;

int c,t;
int n,q,a[N],X[N];

struct nodel{
    int val,pre,nxt,prv,nxv;
}l[N],prl[N];
bool vis[N];
int d[N],sum[N],mx;

namespace sub1{
    void init(){
        rep(i,1,n){
            vis[i]=0;
            mx=max(mx,a[i]);
        }
        X[0]=-inf,X[n+1]=inf;
        rep(i,1,n){
            d[i]=X[i]-X[i-1];
            prl[i].pre=i-1;
            prl[i].nxt=i+1;
            prl[i].val=a[i];
            prl[i].prv=X[i]-X[i-1];
            prl[i].nxv=X[i+1]-X[i];
        }

    }
    void solve(){
        init();bool Ff=0;
        rep(QQ,1,q){
            int b,y,r;cin>>b>>y>>r;
            int preb=b,prer=r;
            rep(i,1,n){
                l[i]=prl[i];vis[i]=0;
            }
            if(y>X[n]){
                cout<<b;
                if(QQ!=q)cout<<' ';
                continue;
            }
            int now=lower_bound(X+1,X+n+1,y)-X;
            r-=X[now]-y;
            int rev=0;
            while(r>=0){
                cst nodel P=l[now];
                csti val=P.val,pre=P.pre,nxt=P.nxt;
                csti prv=P.prv,nxv=P.nxv;
                if(vis[now]&&b<val){
                    break;
                }
                vis[now]=true;
                if(b<val){
                    rev^=1;
                }else{
                    b+=val;
                    l[now].val=0;
                    l[pre].nxv=prv+nxv;
                    l[nxt].prv=prv+nxv;
                    l[pre].nxt=nxt,l[nxt].pre=pre;
                }
                if(rev){
                    now=pre;r-=prv;
                }else{
                    now=nxt;r-=nxv;
                }
                if(now<=0||now>n){
                    break;
                }
            }
            cout<<b;
            if(q!=QQ)cout<<' ';
//            if(b==1734865739ll){
//                Ff=1;cout<<preb<<" "<<y<<" "<<prer<<" XX\n";;
//            }
        }cout<<'\n';
        if(!Ff)return;
//        cout<<"debug: \n";
//        rep(i,1,n){
//            cout<<a[i]<<" ";
//        }cout<<'\n';
//        rep(i,1,n){
//            cout<<X[i]<<" ";
//        }cout<<'\n';
    }
}

namespace sub2{
    int pra[N];
    vector<int> pre;
    void init(){
        mx=0;
        rep(i,1,n){
            vis[i]=0;
            sum[i]=sum[i-1]+a[i];
            mx=max(mx,a[i]);
            pra[i]=a[i];
        }
    }
    void solve(){
        init();
        rep(QQ,1,q){
            int b,y,r;cin>>b>>y>>r;
            for(csti y:pre){
                vis[y]=0;a[y]=pra[y];
            }
            pre.clear();
            if(y>X[n]){
                cout<<b;
                if(QQ!=q)cout<<' ';
                continue;
            }
            int now=lower_bound(X+1,X+n+1,y)-X;
            r-=X[now]-y;
            int rev=0;
            while(r>=0){
                csti val=a[now],id=X[now];
                if(vis[now]&&b<val){
                    break;
                }
                vis[now]=true;
                pre.eb(now);
                if(b<val){
                    rev^=1;
                }else{
                    b+=val,a[now]=0;
                }
                if(b>=mx){
                    if(rev){
                        int l=1,rx=now,ans=-1;
                        while(l<=rx){

                            csti mid=l+rx>>1;
                            if(X[now]-X[mid]<=r){
                                ans=mid,rx=mid-1;
                            }else{
                                l=mid+1;
                            }
                        }
                        if(ans==-1){
                            break;
                        }
                        int sums=sum[now]-sum[ans-1];
                        for(csti y:pre){
                            if(y>=ans&&y<=now&&!a[y]){
                                sums-=pra[y];
                                a[y]=pra[y];
                             //   cout<<pra[y]<<'\n';
                            }
                        }
                        //cout<<ans<<' '<<now<<' '<<sums<<'\n';
                        b+=sums;break;
                    }else{
                        int l=now,rx=n,ans=-1;
                        while(l<=rx){
                            csti mid=l+rx>>1;
                           // cout<<X[mid]<<' '<<X[now]<<'\n';
                            if(X[mid]-X[now]<=r){
                                ans=mid,l=mid+1;
                            }else{
                                rx=mid-1;
                            }
                        }
                        if(ans==-1){
                            break;
                        }
                        int sums=sum[ans]-sum[now-1];
                        for(csti y:pre){
                            if(y>=now&&y<=ans&&!a[y]){
                                sums-=pra[y];a[y]=pra[y];
                            }
                        }
                       // cout<<sums<<'\n';
                        b+=sums;break;
                    }
                }
                if(rev){
                    r-=X[now]-X[now-1];
                    now--;
                }else{
                    r-=X[now+1]-X[now];
                    now++;
                }
                if(now<=0||now>n){
                    break;
                }//cout<<now<<'\n';
            }
            cout<<b;
            if(QQ!=q)cout<<' ';
        }cout<<'\n';
    }
}
struct node{
    int b,y,r;
}qu[N];
//namespace sub3{
//    int mxx[N],tot;
//    void init(){
//        int mx=0;
//        rep(i,1,n){
//            sum[i]=sum[i-1]+a[i];
//            if(a[i]>mx){
//                mx=a[i];
//                mxx[++tot]=i;
//            }
//        }
//    }
//    void solve(){
//        init();
//        rep(i,1,q){
//            int b,y,r;cin>>b>>y>>r;
//            csti kx=X[1]-y;
//            y=X[1];
//            r-=kx;
//            int l=1,r=tot,ans=-1;
//            while(l<=r){
//                csti mid=l+r>>1;
//            }
//        }
//    }
//}
void solve(){
    cin>>n>>q;
    rep(i,1,n){
        cin>>a[i];
    }rep(i,1,n){
        cin>>X[i];
    }
    if(n<=2000&&q<=2000||c>12){
        sub1::solve();
        return;
    }
    if(c>=10&&c<=12){
        sub2::solve();
        return;
    }

//    if(c>=15&&c<=17){
//        sub3::solve();
//    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
0 1
6 1
100 2200 100 40 120 2200
1 2 3 5 100 200
70 -400 12345

0 1
6 1
1 2 1 1 1 1
-6 -4 -2 0 2 4
999999999 -5 1000

6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689
*/
