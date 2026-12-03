#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define INf 0x3f3f3f3f
#define endl '\n'
#define int ll
using namespace std;
ll read(){
    ll x=0,f=1;
    char ch=getchar();
    while (ch<'0' or ch>'9') {if (ch=='-') f=-f;ch=getchar();}
    while (ch>='0' and ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*f;
}
ll qpow(ll x,ll y,ll mod){
    ll sum=1;
    while (y){
        if (y&1) sum=(sum*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return sum;
}
void write(ll x){
    if (x/10==0){
        putchar(char(x+'0'));
        return;
    }
    write(x/10);
    putchar(char(x%10+'0'));
}
const int N=6e5;
int n,q;
ll a[N+5],pos[N+5];
bool vis[N+5];
void solve(){
    n=read(),q=read();
    for (int i=1;i<=n;i++) a[i]=read();
    for (int i=1;i<=n;i++) pos[i]=read();
    while (q--){
        ll sum,ps,t;
        // cin>>sum>>ps>>t;
        sum=read(),ps=read(),t=read();
        int id=lower_bound(pos+1,pos+n+1,ps)-pos,shang=ps,add=1;
        int l=id,r=id,cnt=0;
        while (id>=1 and id<=n){
            int lsl=l,lsr=r;
            if (t<0) break;
            while (id>=1 and id<=n){
                t-=llabs(pos[id]-shang),shang=pos[id];
                if (t<0) break;
                if (a[id]>sum) break;
                if (!vis[id]) sum+=a[id];
                vis[id]=true;
                if (l>id) l=id;
                if (r<id) r=id;
                // l=min(l,id),r=max(r,id);
                id+=add;
            }
            if (id==n+1 or id==0) break;
            if (lsl==l and lsr==r){
                cnt++;
                if (cnt==3) break;
            }
            add=-add;
            id+=add;
            if (add==-1) id=min(l,id);
            else id=max(r,id);
        }
        if (q==0) write(sum);
        else{
            write(sum);
            putchar(' ');
        }
        // if (q==0) printf("%lld",sum);
        // else printf("%lld ",sum);
        for (int i=l;i<=r;i++) vis[i]=false;
    }
    putchar('\n');
}
signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c=read(),t=read();
    while (t--) solve();
    return 0;
}
