#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
inline int read(){
    int f=1;
    int x=0;
    char c=getchar();
    while (c<'0'||c>'9'){
        if (c=='-') f=-1;
        c=getchar();
    }
    while (c>='0'&&c<='9'){
        x=x*10+c-48;
        c=getchar();
    }
    return f*x;
}
int a[N],x[N];
int lg[N];
int n;
int s[2][N],d[2][N];
int v[2][N];
int f[2][N][25];
inline void init(){
    lg[0]=-1;
    for (int i=1;i<=n+2;i++) lg[i]=lg[i>>1]+1;
    for (int i=0;i<=n+1;i++){
        f[0][i][0]=v[0][i];
        f[1][i][0]=v[1][i];
    }
    for (int k=1;k<=lg[n+2];k++){
        for (int i=0;i+(1<<k)-1<=n+1;i++){
            f[0][i][k]=min(f[0][i][k-1],f[0][i+(1<<(k-1))][k-1]);
            f[1][i][k]=min(f[1][i][k-1],f[1][i+(1<<(k-1))][k-1]);
        }
    }
}
inline int query(int l,int r,int op){
    //return 1;
    if (l>r) swap(l,r);
    int sz=r-l+1;
    return min(f[op][l][lg[sz]],f[op][r-(1<<lg[sz])+1][lg[sz]]);
}
inline int findmn(int st,int val,int op){
    //return 1;
    if (op==0){//st -> n+1
        int l=st,r=n+1,res;
        //if (v[0][st]>=val) return st-1;
        while (l<=r){
            int mid=(l+r)>>1;
            if (query(st,mid,op)<val){
                res=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        return res;
    }
    else{//0 <- st
        //    return 1;
        int l=0,r=st,res;
        //if (v[1][st]>=val) return st+1;
        //for (int i=0;i<=st;i++) cout<<query(i,st,op)<<' ';
        //cout<<'\n';
        //cout<<val<<'\n';
        while (l<=r){
            int mid=(l+r)>>1;
            if (query(mid,st,op)<val){
                res=mid;
                l=mid+1;
            }
            else r=mid-1;
        }
        //cout<<res<<'\n';
        return res;
    }
}
void gotohere(int anum){
    int yessssss=1;
    //cout<<"->"<<anum;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while (t--){
        n=read();
        int q=read();
        for (int i=1;i<=n;i++) a[i]=read();
        for (int i=1;i<=n;i++) x[i]=read();

        a[0]=a[n+1]=0;
        s[0][0]=s[1][n+1]=0;
        x[0]=-2e9,x[n+1]=2e9;
        for (int i=1;i<=n;i++){
            d[0][i]=a[i]-a[i-1];
            s[0][i]=s[0][i-1]+a[i];
        }
        for (int i=n;i>=1;i--){
            d[1][i]=a[i]-a[i+1];
            s[1][i]=s[1][i+1]+a[i];
        }
        for (int i=1;i<=n;i++){
            if (i==1) v[0][i]=-d[0][i];
            else v[0][i]=s[0][i-2]-d[0][i];
            if (i==n) v[1][i]=-d[1][i];
            else v[1][i]=s[1][i+2]-d[1][i];
        }
        v[0][0]=v[0][n+1]=v[1][0]=v[1][n+1]=-9e18;

        init();
        while (q--){
            int b=read(),y=read();
            int T=read();
            int st=lower_bound(x+1,x+n+1,y)-x;
            int tm=x[st]-y;//time
            int fc=0;//0:->  1:<-
            int l=st,r=st;
            int ans=0;
            bool flag=1;
            //cout<<st;
            r=findmn(st,s[0][st-1]-b,0);
            tm+=x[r]-x[st];
            if (tm>T){
                tm-=x[r]-x[st];
                int ed;
                if (x[st]+T-tm>x[n]) ed=n;
                else ed=upper_bound(x+1,x+n+1,x[st]+T-tm)-x-1;
                b+=s[0][ed]-s[0][st-1];
            }
            else{
                b+=s[0][r-1]-s[0][st-1];
                st=r;
                fc=1;
                gotohere(st);
                while (1){
                    if (tm>T) break;
                    if (l==0||r==n+1){
                            //cout<<"YES\n";
                        break;
                    }
                    if (!fc){//->
                        //st->r
                        tm+=x[r]-x[st];
                        st=r;
                        if (tm>T) break;
                        //r->nr
                        r=findmn(st,s[0][st-1]-b,0);
                        tm+=x[r-1]-x[st];
                        if (tm>T){
                            //bool tem=0;
                            /*
                            for (int i=st;i<=r;i++){
                                if (i!=st) tm+=x[i]-x[i-1];
                                if (tm>T){
                                    //tem=1;
                                    break;
                                }
                                b+=a[i];
                            }
                            */
                            tm-=x[r]-x[st];
                            int ed;
                            if (x[st]+T-tm>x[n]) ed=n;
                            else ed=upper_bound(x+1,x+n+1,x[st]+T-tm)-x-1;
                            b+=s[0][ed]-s[0][st];
                            gotohere(ed);
                            break;
                        }
                        b+=s[0][r-1]-s[0][st-1];
                        gotohere(r);
                        if (st<r) flag=1;
                        else{
                            if (!flag) break;
                            flag=0;
                        }
                        st=r;
                    }
                    else{//<-
                        tm+=x[st]-x[l];
                        st=l;
                        if (tm>T) break;
                        l=findmn(st,s[1][st+1]-b,1);
                        //cout<<b<<' '<<st<<' '<<l<<'!';
                        tm+=x[st]-x[l];
                        if (tm>T){
                            //bool tem=0;
                            /*
                            for (int i=st;i<=r;i++){
                                if (i!=st) tm+=x[i]-x[i-1];
                                if (tm>T){
                                    //tem=1;
                                    break;
                                }
                                b+=a[i];
                            }
                            */
                            tm-=x[st]-x[l];
                            int ed;
                            if (x[st]-T+st<x[1]) ed=1;
                            else ed=lower_bound(x+1,x+n+1,x[st]-T+tm)-x;
                            //cout<<st-1<<'!';
                            //cout<<s[0][st-1]<<' '<<s[0][ed-1]<<'!';
                            b+=s[0][st-1]-s[0][ed-1];
                            //cout<<"delta:"<<s[0][st]-s[0][ed-1]<<' ';
                            gotohere(ed);
                            break;
                        }
                        b+=s[0][st]-s[0][l];
                        gotohere(l);
                        if (st>l) flag=1;
                        else{
                            if (!flag) break;
                            flag=0;
                        }
                        st=l;
                    }
                    fc=1-fc;
                }
            }
            //cout<<st;
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
