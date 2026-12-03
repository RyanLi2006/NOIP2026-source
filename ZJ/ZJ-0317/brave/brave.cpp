#include<bits/stdc++.h>
using namespace std;
#define re register
#define ll long long
#define forl(i,a,b) for(re ll i=a;i<=b;i++)
#define forr(i,a,b) for(re ll i=a;i>=b;i--)
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define pii pair<ll,ll>
#define pb push_back
#define x first
#define y second
ll c,t;
ll n,m,x,y,z;
ll a[500010],maxn[500010][20];
ll lg[500010],b[500010];
ll pre[500010];
ll pw(ll x){return 1ll<<x;}
ll querymax(ll l,ll r){
    ll LG=lg[r-l+1];
    return max(maxn[l][LG],maxn[r-pw(LG)+1][LG]);
}
void Solve(){
    cin>>n>>m;
    forl(i,1,n) cin>>a[i],maxn[i][0]=a[i];
    forl(i,1,n) pre[i]=pre[i-1]+a[i];
    forl(j,1,19) forl(i,1,n-pw(j)+1) maxn[i][j]=max(maxn[i][j-1],maxn[i+pw(j-1)][j-1]);
    forl(i,1,n) cin>>b[i];
    b[0]=-1e18,b[n+1]=1e18;
    forl(i,1,m){
        cin>>y>>x>>z;//monster left
        // ll X=x,Y=y,Z=z;
        // cerr<<x<<' '<<y<<' '<<z<<endl;
        if(x>b[n]){
            cout<<y<<" \n"[i==m];
            continue;
        }
        ll opt=1;
        ll L=0,R=n;
        while(L<R){
            ll Mid=(L+R)/2;
            if(b[Mid]<x) L=Mid+1;
            else R=Mid;
        }
        ll l=L-1,r=L,pd=0,_=0;
        while(1){
            _++;
            // cerr<<x<<' '<<y<<' '<<z<<' '<<l<<' '<<r<<' '<<opt<<endl;
            if(opt){
                if(r==n+1) break;
                ll L=r,R=n;
                // cerr<<"<"<<r<<' '<<n<<endl;
                while(L<R){
                    ll Mid=(L+R+1)/2;
                    if(querymax(r,Mid)<=y) L=Mid;
                    else R=Mid-1;
                }
                ll ti=b[L]-x;
                // cerr<<">>> "<<r<<' '<<L<<' '<<querymax(r,L)<<endl;
                if(querymax(r,L)>y){
                    // cerr<<_<<' '<<"qwq1\n";
                    opt^=1;
                    if(pd) break;
                    pd=1;
                    x=b[L];
                    if(ti>z) break; 
                    z-=ti;
                    continue;
                }
                // cerr<<"qwq2\n";
                pd=0;
                if(ti<=z){
                    // cerr<<"qwq3\n";
                    z-=ti,x=b[L],y+=pre[L]-pre[r-1],r=L+1;
                    continue;
                }
                else{
                    // cerr<<"qwq4\n";
                    ll l2=r-1,r2=n;
                    while(l2<r2){
                        ll mid=(l2+r2+1)/2;
                        if(b[mid]-x<=z) l2=mid;
                        else r2=mid-1;
                    }
                    y+=pre[l2]-pre[r-1];
                    break;
                }
            }
            else{
                if(l==0) break;
                ll L=1,R=l;
                while(L<R){
                    ll Mid=(L+R)/2;
                    if(querymax(Mid,l)<=y) R=Mid;
                    else L=Mid+1;
                }
                ll ti=x-b[L];
                if(querymax(L,l)>y){
                    opt^=1;
                    if(pd) break;
                    x=b[L];
                    if(ti>z) break; 
                    z-=ti;
                    pd=1;
                    continue;
                }
                pd=0;
                if(ti<=z){
                    z-=ti,x=b[L],y+=pre[l]-pre[L-1],l=L-1;
                    // cerr<<"awa: "<<_<<' '<<y<<endl;
                    continue;
                }
                else{
                    ll l2=1,r2=l+1;
                    while(l2<r2){
                        ll mid=(l2+r2)/2;
                        if(x-b[mid]<=z) r2=mid;
                        else l2=mid+1;
                    }
                    y+=pre[l]-pre[l2-1];
                    break;
                }
            }
        }
        // if(y==27){
        //     cerr<<Y<<' '<<X<<' '<<Z<<endl;
        //     return ;
        // }
        cout<<y<<" \n"[i==m];
    }
}
int main(){
    forl(i,2,5e5+5) lg[i]=lg[i>>1]+1;
    IOS;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--) Solve();
    return 0;
}