#include<bits/stdc++.h>
// #define int long long
#define LL long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define re2(i,n) for(int i=2;i<=(n);++i)
#define lop(i,n) for(int i=n;i;--i)
#define FILE(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define lb lower_bound
using namespace std;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
void cmin(int&a,int b){if(a>b)a=b;}
void cmax(int&a,int b){if(a<b)a=b;}
const int INF=1e9;
const LL INF_LL=1e18;
const int N=5e5+7;
int n,nxt[N][34],fr[N][34],x[N],q,a[N];
int tpn[N],tpf[N];
LL sum[N];
// LL calc(int l,int r){
//     return sum[r]-sum[l-1];
// }
#define calc(l,r) (sum[r]-sum[(l)-1])
int find(int *b,int len,LL val){
    if(val>=a[b[len]])return -1;
    int l=1,r=len,ans=-1;
    while(l<=r){
        int mid=(l+r)>>1,p=b[mid];
        if(a[p]>val)r=mid-1,ans=p;
        else l=mid+1;
    }
    return ans;
}
int IDX;
int solve(){
    cin>>n>>q;
    rep(i,n)tpn[i]=0,tpf[i]=0;
    rep(i,n){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    rep(i,n)cin>>x[i];x[n+1]=x[n];x[0]=x[1];
    lop(i,n-1){
        if(a[i+1]>a[i]){
            nxt[i][++tpn[i]]=i+1;
        }
        rep(j,tpn[i+1]){
            int p=nxt[i+1][j];
            if(calc(i,p-1)<a[p])
            nxt[i][++tpn[i]]=p;
        }
    }
    re2(i,n){
        if(a[i-1]>a[i]){
            fr[i][++tpf[i]]=i-1;
        }
        rep(j,tpf[i-1]){
            int p=fr[i-1][j];
            if(calc(p+1,i)<a[p])
            fr[i][++tpf[i]]=p;
        }
    }
    // if(IDX==97477){
    //     cout<<n<<" "<<q<<"\n";
    //     rep(i,n)cout<<a[i]<<" \n"[i==n];

    //     rep(i,n)cout<<x[i]<<" \n"[i==n];
    // }
    while(q--){
        LL b;
        int y;LL T;
        cin>>b>>y>>T;
        // if(IDX==97477){
        //     cout<<b<<" "<<y<<" "<<T<<"\n";
        //     continue;
        // }else continue;
        bool dir=1;
        int R=lb(x+1,x+1+n,y)-x;
        if(R==n+1||T<x[R]-y){
            cout<<b<<" ";
            continue;
        }
        int L=R-1;
        bool fwl=0,fwr=0;
        if(L==0)fwl=1;
        if(R==n+1)fwr=1;
        while(!fwl||!fwr){
            if(dir){
                if(R==n+1){
                    if(!fwl){
                        fwr=1;
                        dir=0;
                        continue;
                    }
                    break;
                }
                if(T<x[R]-y)break;
                T-=(x[R]-y);y=x[R];
                if(b<a[R]){
                    dir=0;
                    // if(T<y-x[L])break;
                    // T-=(y-x[L]);y=x[L];
                    fwr=1;
                    continue;
                }
                fwl=0;fwr=1;
                dir=0;
                b+=a[R];
                int pp=find(nxt[R],tpn[R],b);
                if(pp==-1)pp=n+1;
                if(x[pp]-y<=T&&pp!=n+1){
                    // cerr<<"ORZ "<<pp<<"\n";
                    // cerr<<"XD\n";
                    T-=(x[pp]-y);y=x[pp];
                    b+=calc(R+1,pp-1);
                    // cerr<<"NOW "<<b<<"\n";
                    if(b>=a[pp]){
                        fwr=0;
                        dir=1;    
                    }
                    R=pp;
                    continue;
                }
                if(x[pp]-y>T||pp==n+1){
                    int l=R,r=pp-1,ans=0;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(x[mid]-y<=T)l=mid+1,ans=mid;
                        else r=mid-1;
                    }
                    b+=calc(R+1,ans);
                    break;
                }
                continue;
            }else{
                if(!L){
                    if(!fwr){
                        fwl=1;
                        dir=1;
                        continue;
                    }
                    break;
                }
                if(T<y-x[L])break;
                T-=(y-x[L]);y=x[L];
                if(b<a[L]){
                    dir=1;
                    // if(T<y-x[L])break;
                    // T-=(y-x[L]);y=x[L];
                    fwl=1;
                    continue;
                }
                // cerr<<"OO "<<L<<"\n";
                fwl=1;fwr=0;
                dir=1;
                b+=a[L];
                int pp=find(fr[L],tpf[L],b);
                // cerr<<"/bx "<<pp<<"\n";
                if(pp==-1)pp=0;
                if(y-x[pp]<=T&&pp){
                    T-=(y-x[pp]);y=x[pp];
                    b+=calc(pp+1,L-1);
                    // cerr<<"? "<<b<<"\n";
                    if(b>=a[pp]){
                        fwl=0;
                        dir=0;
                    }
                    L=pp;
                    continue;
                }
                if(y-x[pp]>T||!pp){
                    int l=pp+1,r=L,ans=0;
                    while(l<=r){
                        int mid=(l+r)>>1;
                        if(y-x[mid]<=T)r=mid-1,ans=mid;
                        else l=mid+1;
                    }
                    b+=calc(ans,L-1);
                    break;
                }
                continue;
            }
            // dir^=1;
            if(L==0)fwl=1;
            if(R==n+1)fwr=1;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return 0;
}
main(){
    FILE("brave");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)++IDX,solve();
    // cerr<<Time()<<"\n";
    return 0;
}