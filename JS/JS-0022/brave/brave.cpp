#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define debug(...) fprintf(stderr,__VA_ARGS__)
const int M=500005,LG=19;
int n,q;
ll a[M],x[M];
ll pre[M];
ll mx[LG][M];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],mx[0][i]=a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
    for(int d=1;d<LG;d++)for(int i=1;i+(1<<d)-1<=n;i++)mx[d][i]=max(mx[d-1][i],mx[d-1][i+(1<<(d-1))]);
    while(q--){
        ll b,p,t;cin>>b>>p>>t;
        int nxt=lower_bound(x+1,x+n+1,p)-x,d=1;
        int l=nxt,r=nxt-1;
        if(nxt==n+1||x[nxt]-p>t){
            cout<<b<<' ';
            continue;
        }
        bool fl=1;
        bool lst=1;
        while(t&&fl){
            // debug("%lld %lld %lld\n",b,p,t);
            if(d==1){
                int pos=r+1;
                for(int de=LG-1;de>=0;de--)if(pos+(1<<de)-1<=n&&mx[de][pos]<=b)pos+=1<<de;
                if(pos==n+1){
                    if(t>=x[n]-p||r==n)cout<<b+pre[n]-pre[r]<<' ';
                    else if(t>=x[r+1]-p){
                        int P=upper_bound(x+1,x+n+1,p+t)-x-1;
                        cout<<b+pre[P]-pre[r]<<' ';
                    }
                    else cout<<b<<' ';
                    fl=0;
                    break;
                }
                if(t<x[pos]-p){
                    int P=upper_bound(x+1,x+n+1,p+t)-x-1;
                    cout<<b+(P>r?pre[P]-pre[r]:0)<<' ';
                    fl=0;
                    break;
                }
                int odr=r;
                b+=pre[pos-1]-pre[r];
                r=pos-1;
                t-=x[pos]-p;
                p=x[pos];
                if(b>=a[pos]){
                    b+=a[pos];
                    r++;
                }
                else{
                    d=-1;
                }
                if(r>odr){
                    lst=1;
                }
                else if(!lst)break;
                else lst=0;
            }
            else{
                int pos=l-1;
                for(int de=LG-1;de>=0;de--)if(pos>=(1<<de)&&mx[de][pos-(1<<de)+1]<=b)pos-=1<<de;
                if(pos==0){
                    if(t>=p-x[1]||l==1)cout<<b+pre[l-1]<<' ';
                    else if(t>=p-x[l-1]){
                        int P=lower_bound(x+1,x+n+1,p-t)-x;
                        cout<<b+pre[l-1]-pre[P-1]<<' ';
                    }
                    else cout<<b<<' ';
                    fl=0;
                    break;
                }
                if(t<p-x[pos]){
                    int P=lower_bound(x+1,x+n+1,p-t)-x;
                    cout<<b+(P<l?pre[l-1]-pre[P-1]:0)<<' ';
                    fl=0;
                    break;
                }
                int odl=l;
                b+=pre[l-1]-pre[pos];
                l=pos+1;
                t-=p-x[pos];
                p=x[pos];
                if(b>=a[pos]){
                    b+=a[pos];
                    l--;
                }
                else{
                    d=1;
                }
                if(l<odl)lst=1;
                else if(!lst)break;
                else lst=0;
            }
        }
        if(fl)cout<<b<<' ';
    }
    cout<<'\n';
    // exit(0);
}
signed main(){
    // freopen("input.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
    int t;cin>>t>>t;
    // scanf("%*d%d",&t);
    while(t--)solve();
    return 0;
}