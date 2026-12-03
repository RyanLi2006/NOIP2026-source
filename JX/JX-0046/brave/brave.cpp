#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int mod=998244353;
const int N=5e5+5;
int c,n,m,k,cnt,ans;
int a[N],s[N],f[N];
int fa[N],ga[N],fs[N],gs[N];
void solve(){
    cin>>n>>m;
    int mx=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        mx=max(mx,a[i]);
    }
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    fa[1]=a[1];
    fs[1]=0;
    for(int i=2;i<=n;i++){
        fa[i]=fa[i-1]+a[i];
        fs[i]=fs[i-1]+s[i]-s[i-1];
    }
    ga[n]=a[n];
    gs[n]=0;
    for(int i=n-1;i>=1;i--){
        ga[i]=ga[i+1]+a[i];
        gs[i]=gs[i+1]+s[i+1]-s[i];
    }
    for(int i=1;i<=n/2;i++){
        swap(gs[i],gs[n-i+1]);
    }
    int b,y,t;
    if(c>=15&&c<=17){
        f[1]=a[1];
        for(int i=2;i<=n;i++){
            f[i]=max(f[i-1],a[i]-fa[i-1]);
        }
        while(m--){
            cin>>b>>y>>t;
            t-=s[1]-y;
            if(t<0){
                cout<<b<<" ";
                continue;
            }
            int mt=upper_bound(fs+1,fs+1+n,t)-fs-1;
            int mb=upper_bound(f+1,f+1+n,b)-f-1;
            cout<<b+fa[min({mt,mb,n})]<<" ";
        }
        cout<<endl;
        return;
    }
    while(m--){
        cin>>b>>y>>t;
        int x=lower_bound(s+1,s+1+n,y)-s;
        cnt=0,k=1;
        int tmp=x;
        bool sk=0;
        for(int i=x;i<=n&&i>=1;i+=k){
            cnt+=abs(s[i]-y);
            y=s[i];
            if(cnt>t)break;
            if(b>=a[i]){
                b+=a[i];
                sk=0;
            }else{
                k*=-1;
                i+=k;
                swap(i,tmp);
                if(sk)break;
                sk=1;
            }
            if(b>=mx){
                if(k==1){
                    int sx=upper_bound(fs+1,fs+1+n,t-cnt+fs[i])-fs-1;
                    sx=min(sx,n);
                    b+=fa[sx]-fa[i];
                }else{
                    int sx=upper_bound(gs+1,gs+1+n,t-cnt+gs[n-i+1])-gs-1;
                    sx=n-sx+1;
                    sx=max(sx,1ll);
                    b+=ga[sx]-ga[i];
                }
                break;
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
/*
I saw Song Zihao,but where is Rong Rong?
*/
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t=1;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
