#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,l[N],r[N];
long long R,a[N],x[N],pre[N];
unordered_map<long long,unordered_map<long long,long long>> mp;
inline void file(){freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);}
inline int Find(int l,int r,long long y){
    int mid;
    while(l<r){
        mid=l+r>>1;
        if(x[mid]<=y) l=mid+1;
        else r=mid;
    }
    return l;
}
inline bool chk(long long p){return x[Find(1,n+1,p)-1]==p;}
long long f(long long atk,long long plc,long long rst,int clrl,int clrr,bool d){
    if(mp[clrl][clrr]==2) return atk;
    ++mp[clrl][clrr];
    long long res;
    if(d){
        if(plc<x[clrr]) rst-=(x[clrr]-plc),plc=x[clrr];
        if(rst<0){res=atk;goto lab;}
        int goal(Find(1,n+1,plc));
        rst-=(x[goal]-plc),plc=x[goal];
        if(rst<0){res=atk;goto lab;}
        if(atk<a[goal]){res=f(atk,plc,rst,clrl,clrr,!d);goto lab;}
        int p(r[goal]+1),las(goal);
        while(1){
            if(rst>=x[p]-x[las]){
                rst-=(x[p]-x[las]),atk+=pre[p-1]-pre[las-1];
                if(atk>=a[p]) las=p,plc=x[p],p=r[p]+1;
                else break;
            }
            else{
                long long lasplc(plc+rst);
                int xxx(Find(1,n+1,plc));
                res=atk+pre[Find(1,n+1,lasplc)-1]-pre[xxx-1-(x[xxx-1]==plc)];
                goto lab;
            }
        }
        if(p>n){res=atk;goto lab;}
        else{res=f(atk,x[p],rst,clrl,p-1,!d);goto lab;}
    }
    else{
        if(plc>x[clrl]) rst-=(plc-x[clrl]),plc=x[clrl];
        if(rst<0){res=atk;goto lab;}
        int goal(Find(1,n+1,plc)-1-chk(plc));//!!!
        rst-=(plc-x[goal]),plc=x[goal];
        if(rst<0){res=atk;goto lab;}
        if(atk<a[goal]){res=f(atk,plc,rst,clrl,clrr,!d);goto lab;}
        int p(l[goal]-1),las(goal);
        while(1){
            if(rst>=x[las]-x[p]){
                rst-=(x[las]-x[p]),atk+=pre[las]-pre[p];
                if(atk>=a[p]) las=p,plc=x[p],p=l[p]-1;
                else break;
            }
            else{
                long long lasplc(plc-rst);
                int xxx(Find(1,n+1,lasplc));
                res=atk+pre[Find(1,n+1,plc)-1]-pre[xxx-1-(x[xxx-1]==lasplc)];//!!!
                goto lab;
            }
        }
        if(p<1){res=atk;goto lab;}
        else{res=f(atk,x[p],rst,p+1,clrr,!d);goto lab;}
    }
    lab:
    --mp[clrl][clrr];
    return res;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> c >> t;
    while(t--){
        cin >> n >> q,memset(l,0,sizeof(int)*(n+1)),memset(r,0,sizeof(int)*(n+1));
        for(int i(1);i<=n;++i) cin >> a[i],pre[i]=pre[i-1]+a[i];
        for(int i(1);i<=n;++i) cin >> x[i];
        a[0]=a[n+1]=1e18,x[0]=-1e18,x[n+1]=1e18,l[0]=0,r[n+1]=n+1;
        for(int i(1);i<=n;++i){
            int p(i-1),las(i);
            long long mem(a[i]);
            l[i]=i;
            while(1){
                mem+=pre[las]-pre[p];
                if(mem>=a[p]) l[i]=l[p],las=p,p=l[p]-1;
                else break;
            }
        }
        for(int i(n);i;--i){
            int p(i+1),las(i);
            long long mem(a[i]);
            r[i]=i;
            while(1){
                mem+=pre[p-1]-pre[las-1];
                if(mem>=a[p]) r[i]=r[p],las=p,p=r[p]+1;
                else break;
            }
        }
        // for(int i(1);i<=n;++i) cerr << l[i] << ' ';
        // cerr << '\n';
        // for(int i(1);i<=n;++i) cerr << r[i] << ' ';
        // cerr << '\n';
        for(int i(0),b,y;i<q;++i){
            cin >> b >> y >> R;
            int k(Find(1,n+1,y));
            cout << f(b,y,R,k,k-1,1) << ' ';
        }
        cout << '\n';
    }
    return 0;
}