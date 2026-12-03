#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N];
int pre[N],suf[N],f[N][20],g[N][20];
int n,q,b,y,r;
void get_ans(){
    cin >> b >> y >> r;
    int now_id=y,now_val=b,lst_ti=r;
    int rt=upper_bound(x+1,x+1+n,now_id)-x;
    int lt=rt-1,op=1,no_ne=0;
    while(lst_ti>0){
        // cerr<<op<<'\n';
        if(op==1){
            if(rt==n+1)break;
            // cerr<<1;
            int val=now_val-pre[rt-1];
            int cur=rt;
            for(int i=19;~i;i--){
                if(cur+(1<<i)>n+1)continue;
                // cerr<<i<<' ';
                if(f[cur][i]<=val)cur+=(1<<i);
            }
            cur--;
            // cerr<<cur<<" "<<val<<'\n';
            if(cur<=rt-1){
                no_ne++;
                if(no_ne>=2)break;
            }else no_ne=0;
            if(lst_ti<x[cur+1]-now_id){
                int to=upper_bound(x+1,x+1+n,now_id+lst_ti)-x-1;
                // cerr<<to<<'\n';
                lst_ti=0;
                if(cur!=rt-1)
                now_val+=max(0ll,pre[to]-pre[rt-1]);
                // cerr<<to<<' '<<now_val<<'\n';
                break;
            }
            lst_ti=lst_ti-(x[cur+1]-now_id);
            now_id=x[cur+1];
            if(cur!=rt-1)
            now_val+=max(0ll,pre[cur]-pre[rt-1]);
            rt=cur+1;
            // cerr<<cur<<' ';
            if(rt==n+1)break;
        }else{
            if(lt==0)break;
            int val=now_val-suf[lt+1];
            int cur=lt;
            // cerr<<lt<<'\n';
            // cerr<<g[2][0]<<" "<<val<<'\n';
            for(int i=19;~i;i--){
                // cerr<<(cur-(1<<i))<<' '<<val<<'\n';
                if((cur-(1<<i))<0)continue;
                if(g[cur][i]<=val){
                    // cerr<<1;
                    cur-=(1<<i);
                }
            }
            cur++;
            // cerr<<cur<<' '<<val<<'\n';
            if(cur>=lt+1){
                no_ne++;
                if(no_ne>=2)break;
            }else no_ne=0;
            if(lst_ti<now_id-x[cur-1]){
                int to=lower_bound(x+1,x+1+n,now_id-lst_ti)-x;
                lst_ti=0;
                if(cur!=lt+1)
                now_val+=max(0ll,suf[to]-suf[lt+1]);
                break;
            }
            lst_ti=(lst_ti)-(now_id-x[cur-1]);
            now_id=x[cur-1];
            if(cur!=lt+1)
            now_val+=max(0ll,suf[cur]-suf[lt+1]);
            lt=cur-1;
            // cerr<<lst_ti<<' '<<now_id<<' '<<now_val<<'\n';
            if(lt==0)break;
        }
        op^=1;
    }
    cout << now_val << ' ';
    return ;
}
void init(){
    x[0]=-1e18,x[n+1]=1e18;
    // memset(f,0x3f,sizeof f);
    // memset(g,0x3f,sizeof g);
    for(int i=0;i<20;i++)for(int j=0;j<=n+1;j++){
        f[j][i]=1e18;
        g[j][i]=1e18;
    }
    for(int i=1;i<=n;i++){
        f[i][0]=a[i]-pre[i-1];
        g[i][0]=a[i]-suf[i+1];
    }
    for(int i=1;i<20;i++){
        for(int j=1;(j+(1<<i)-1)<=n;j++){
            g[(j+(1<<i)-1)][i]=max(g[(j+(1<<i)-1)][i-1],g[(j+(1<<i-1)-1)][i-1]);
            f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
        }
    }
    return ;
}
void solve(){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=n;i;i--)suf[i]=suf[i+1]+a[i];
    for(int i=1;i<=n;i++){
        cin >> x[i];
    }
    // cerr<<1;
    init();
    // cerr<<2;
    while(q--){
        get_ans();
        // cerr<<"a";
    }
    // cerr<<3;
    cout << '\n';
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--)solve();
    return 0;
}
/*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*//*
woc真的要退役了/ll
*/