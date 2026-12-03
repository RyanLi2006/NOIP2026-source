#include<bits/stdc++.h>

#define int long long
#define gc getchar
#define pc putchar
#define pcn putchar('\n')
#define pck putchar(' ')

using namespace std;

const int MAXN=500010;
const int MAXM=10010;
const int mod=998244353;
//const int mod=1e9+3;
//const int mod=1e9+7;

struct node{
    int v,w;
};

inline int read(){
    int x=0,k=1;
    char ch=gc();
    while(!isdigit(ch) && ch!='-') ch=gc();
    if(ch=='-'){
        k=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*k;
}

inline void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc(x%10^48);
}

int ksm(int a,int b,int p){
    int res=a,ret=1;
    while(b){
        if(b&1) ret*=res,ret%=p;
        b>>=1;
        res*=res;
        res%=p;
    }
    return ret;
}

void free(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
}
int c,T;
int n,q,k,re_k,ans,l,r;
int a[MAXN],re_a[MAXN];
int b[MAXN],re_b[MAXN];
struct wzy{
    int id,num;
}f[MAXN],re_f[MAXN];
int pre[MAXN],re_pre[MAXN];
int x[MAXN],re_x[MAXN];
int st[MAXN][22],re_st[MAXN][22];
void init(){
    k=0;
    for(int i=1;i<=n;i++){
        b[i]=a[i]-pre[i-1];
    }
 //   memset(st,0x3f3f3f3f3f,sizeof(st));
    for(int i=1;i<=n;i++) st[i][0]=b[i];
    for(int i=20;i>=1;i--){
        for(int j=1;j<=n;j++){
            if(j+ksm(2,j-1,mod)<=n) st[j][i]=max(st[j][i-1],st[j+ksm(2,j-1,mod)][i-1]);
        }
    }
    for(int i=1;i<=n;i++) re_a[i]=a[n-i+1];
    for(int i=1;i<=n;i++) re_x[i]=x[n-i+1];
    for(int i=1;i<=n;i++) re_pre[i]=re_pre[i-1]+re_a[i];
    re_k=0;
    for(int i=1;i<=n;i++){
        re_b[i]=re_a[i]-re_pre[i-1];

    }
 //  memset(re_st,0x3f3f3f3f3f,sizeof(re_st));
    for(int i=1;i<=n;i++) re_st[i][0]=re_b[i];
    for(int i=20;i>=1;i--){
        for(int j=1;j<=n;j++){
            if(j+ksm(2,j-1,mod)<=n) re_st[j][i]=max(re_st[j][i-1],re_st[j+ksm(2,j-1,mod)][i-1]);
        }
    }
}
void solvee(int w,int y,int t,int idd);
void solve(int w,int y,int t,int idd){
    if(t<0) return;
    int p,q;
    int ww=w-pre[r],yt,o,iddd=idd,r0=r;
    for(int i=20;i>=0;i--){
        if(st[idd][i]<=ww&&idd+ksm(2,i,mod)<=n) idd=idd+ksm(2,i,mod);
    }
    int yy=abs(y-x[idd]);
    if(y+t>x[n]){
        yt=1e15+7;
    }
    else{
        o=upper_bound(x+1,x+1+n,y+t)-x-1; ///////////!!!!
        yt=x[o];
    }

    if(yt<yy){
        ans+=pre[o]-pre[iddd-1];
        return ;
    }
    else{
        if(idd==n&&b[n]<=ww){
            ans+=pre[idd]-pre[iddd-1];
            return;
        }
        ans+=pre[idd-1]-pre[iddd-1];
        w+=pre[idd-1]-pre[iddd-1];
        r=idd-1;
        y+=yy;
        t-=yy;
        if(t-(y-re_x[l+1])>=0){
            solvee(w,(y-re_x[l+1]),t-(y-re_x[l+1]),l+1);
        }
        else{
            return;
        }
    }

}
void solvee(int w,int y,int t,int idd){
    if(t<0) return;
    int p,q;
    int ww=w-re_pre[l],yt,o,iddd=idd,l0=idd;
    for(int i=20;i>=0;i--){
        if(re_st[idd][i]<=ww&&idd+ksm(2,i,mod)<=n) idd=idd+ksm(2,i,mod);
    }
    int yy=abs(y-re_x[idd]);
    if(idd==l0){
        return;
    }
    if(y+t>re_x[n]){
        yt=1e15+7;
    }
    else{
        o=upper_bound(re_x+1,re_x+1+n,y+t)-re_x-1; ///////////!!!!
        yt=re_x[o];
    }
    if(yt<yy){
        ans+=re_pre[o]-re_pre[iddd-1];
        return ;
    }
    else{
        if(idd==n&&re_b[n]<=ww){
            ans+=re_pre[idd]-re_pre[iddd-1];
            return;
        }
        ans+=re_pre[idd-1]-re_pre[iddd-1];
        w+=re_pre[idd-1]-re_pre[iddd-1];
        l=idd-1;
        y+=yy;
        t-=yy;
        if(t-(y-re_x[r+1])>=0){

            //solvee(w,(y-re_x[r+1]),t-(y-re_x[r+1]),r+1);

        }
        else{
            return;
        }
    }
}
signed main(){
    free();
    c=read();
    T=read();
    while(T--){
        n=read();
        l=r=0;
        q=read();
        memset(a,0,sizeof(st));
        memset(re_a,0,sizeof(st));
        memset(re_st,0,sizeof(st));
        memset(st,0,sizeof(st));
        memset(b,0,sizeof(st));
        memset(re_b,0,sizeof(st));
        memset(re_x,0,sizeof(st));
        memset(x,0,sizeof(st));
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
        init();
        for(int i=1;i<=q;i++){
            int w,y,t;
            w=read();
            y=read();
            t=read();
            if(y>x[n]){
                print(w);
                pck;
                continue;
            }
            int p=upper_bound(x+1,x+1+n,y)-x;
            l=n-p+1,r=p;
            ans=w;
            if(x[p]-y<=t) solve(w,x[p],t-(x[p]-y),p);
            else{
                print(w);
                pck;
                continue;
            }
            print(ans);
            pck;
        }
        pcn;
    }
}
/*
2 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
// wzy

