#include <bits/stdc++.h>
using namespace std;
int n,q,a[500005],x[500005];
long long s[500005],f[19][500005],g[19][500005];
inline int get_l(int v,long long b){
    //b+s[v]<a[i]+s[i]
    b+=s[v];
    for(int i=31^__builtin_clz(v);i>=0;i--){
        if(v>=(1<<i)&&f[i][v]<=b){
            v-=1<<i;
        }
    }
    return v;
}
inline int get_r(int v,long long b){
    //b-s[v-1]<a[i]-s[i-1]
    b-=s[v-1];
    for(int i=31^__builtin_clz(n-v+1);i>=0;i--){
        if(v+(1<<i)-1<=n&&g[i][v]<=b){
            v+=1<<i;
        }
    }
    return v;
}
inline long long get_l2(int v,int y,long long t){
    if(x[1]>=y-t) return s[v];
    return s[v]-s[min((int)(lower_bound(x+1,x+n+1,y-t)-x-1),v)];
}
inline long long get_r2(int v,int y,long long t){
    if(x[n]<=y+t) return s[n]-s[v-1];
    return s[max((int)(upper_bound(x+1,x+n+1,y+t)-x-1),v-1)]-s[v-1];
}
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
        f[0][i]=a[i]+s[i];
        g[0][i]=a[i]-s[i-1];
    }
    for(int j=1;j<=18;j++){
        for(int i=1;i<=n;i++){
            g[j][i]=max(g[j-1][i],g[j-1][min(i+(1<<j-1),n)]);
            f[j][i]=max(f[j-1][i],f[j-1][max(i-(1<<j-1),1)]);
        }
    }
    while(q--){
        int y;
        long long b,t;
        bool fce=false,fst=true;
        cin>>b>>y>>t;
        int l=lower_bound(x+1,x+n+1,y)-x;
        int r=l-1;
        while(t){
            if(!fce){
                if(r==n) break;
                int nr=get_r(r+1,b);
                if(nr==r+1&&!fst) break;
                if(nr==n+1||t<x[nr]-y){
                    b+=get_r2(r+1,y,t);
                    break;
                }
                t-=x[nr]-y;
                y=x[nr];
                fce=!fce;
                b+=s[nr-1]-s[r];
                r=nr-1;
            } else{
                if(l==1) break;
                int nl=get_l(l-1,b);
                if(nl==l-1&&!fst) break;
                if(nl==0||t<y-x[nl]){
                    b+=get_l2(l-1,y,t);
                    break;
                }
                t-=y-x[nl];
                y=x[nl];
                fce=!fce;
                b+=s[l-1]-s[nl];
                l=nl+1;
            }
            fst=false;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;
    cin>>C>>T;
    while(T--){
        solve();
    }

    return 0;
}
