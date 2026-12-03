#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define hh putchar(10);
#define IM (int)1e9
#define LLM (ll)1e18
#define mids (nl+nr)>>1
#define lc(k) st[k].lc
#define rc(k) st[k].rc
#define Re(x) qpow(x,mod-2)
#define MOD (x>=mod?x-mod:x)
#define mp(x,y) make_pair(x,y)
const int N=5e5+50;
const int M=2050;
template<class T>
inline T read(){
    T x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+(ch-'0');
        ch=getchar();
    }
    return x*f;
}
template<class T>
inline void write(T ans){
    if(ans<0) {putchar('-');write<T>(-ans);}
    else if(ans<10) putchar(ans+'0');
    else {write<T>(ans/10);putchar(ans%10+'0');}
    return ;
}
ll maxa[M][M][2],pre[N],suf[N];
int n,q,a[N],s[N];
inline int findx(int L,int R,int tp,ll val,bool DEBUG){
    /*
    tp=0: find the first x s.t. a[x]-pre[x]>val
    tp=1: find the last x s.t. a[x]-suf[x]>val
    if find nothing return -1
    */
    if(tp==0){
        int l=L,r=R,mid,ret=-1;
        //if(DEBUG) cout<<l<<" "<<r<<endl;
        while(l<=r){
            mid=(l+r)>>1;
            //if(DEBUG) cout<<mid<<" "<<maxa[L][mid][tp]<<' '<<val<<endl;
            if(maxa[L][mid][tp]>val) ret=mid,r=mid-1;
            else l=mid+1;
        }
        return ret ;
    }
    else{
        int l=L,r=R,mid,ret=-1;
        //if(DEBUG) cout<<l<<" "<<r<<" "<<val<<endl;
        while(l<=r){
            mid=(l+r)>>1;
            if(maxa[mid][R][tp]>val) ret=mid,l=mid+1;
            else r=mid-1;
        }
        return ret ;
    }
}
inline int findy(int L,int R,int tp,ll val){
    /*
    tp=0: find the last y s.t. s[y]<=val
    tp=1: find the first y s.t s[y]>=val
    */
    if(tp==0){
        int l=L,r=R,mid,ret=-1;
        while(l<=r){
            mid=(l+r)>>1;
            if(s[mid]<=val) ret=mid,l=mid+1;
            else r=mid-1;
        }
        return ret ;
    }
    else{
        int l=L,r=R,mid,ret=-1;
        while(l<=r){
            mid=(l+r)>>1;
            if(s[mid]>=val) ret=mid,r=mid-1;
            else l=mid+1;
        }
        return ret ;
    }
}
inline void solve_1(bool DEBUG){
    n=read<int>(),q=read<int>();
    for(int i=1;i<=n;i++) a[i]=read<int>();
    for(int i=1;i<=n;i++) s[i]=read<int>();
    // if(DEBUG){
    //     cout<<n<<" "<<q<<endl;
    //     for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
    //     for(int i=1;i<=n;i++) cout<<s[i]<<" ";cout<<endl;
    // }
    pre[1]=0;
    for(int i=2;i<=n+1;i++) pre[i]=pre[i-1]+a[i-1];
    suf[n]=0;
    for(int i=n-1;i>=0;i--) suf[i]=suf[i+1]+a[i+1];
    for(int i=1;i<=n;i++) maxa[i][i][0]=a[i]-pre[i],maxa[i][i][1]=a[i]-suf[i];
    for(int len=2;len<=n;len++){
        for(int i=1;i+len-1<=n;i++){
            int j=i+len-1;
            maxa[i][j][0]=max(maxa[i][i][0],maxa[i+1][j][0]);
            maxa[i][j][1]=max(maxa[i][i][1],maxa[i+1][j][1]);
        }
    }
    while(q--){
        int B=read<int>(),Y=read<int>();ll R=read<ll>();ll ans=0;
        int l,r,d;bool flag=0;
        int st=findy(1,n,1,Y),nx=findx(st,n,0,B-pre[st],DEBUG),ny;
        if(st==-1){
            ans=0;flag=1;
        }
        else if(nx==-1){
            ny=findy(st,n,0,R+Y);
            if(ny==-1) ans=0;
            else ans=pre[ny+1]-pre[st];
            flag=1;
        }
        else{
            if(R>=s[nx]-Y){
                R-=s[nx]-Y;
                l=st,r=nx-1,d=1;
            }
            else{
                ny=findy(st,n,0,R+Y);
                if(ny==-1) ans=0;
                else ans=pre[ny+1]-pre[st];
                flag=1;
            }
        }
        if(!flag){
            while(1){
                //if(DEBUG) cout<<l<<" "<<r<<" "<<d<<" "<<R<<endl;
                if(d==0){
                    nx=findx(r+1,n,0,B-pre[l],DEBUG);
                    if(nx==-1){
                        ny=findy(l-1,n,0,R+s[l-1]);
                        ans=pre[max(r,ny)+1]-pre[l];
                        flag=1;
                    }
                    else{
                        if(R>=s[nx]-s[l-1]){
                            R-=s[nx]-s[l-1];
                            if(nx-1==r) {ans=pre[r+1]-pre[l],flag=1;}
                            l=l,r=nx-1,d=1;
                        }
                        else{
                            ny=findy(l-1,n,0,R+s[l-1]);
                            ans=pre[max(r,ny)+1]-pre[l];
                            flag=1;
                        }
                    }
                }
                else{
                    nx=findx(1,l-1,1,B-suf[r],DEBUG);
                    if(nx==-1){
                        ny=findy(1,r+1,1,s[r+1]-R);
                        if(ny==-1) ans=pre[r+1]-pre[l];
                        else ans=pre[r+1]-pre[min(l,ny)];
                        flag=1;
                    }
                    else{
                        if(R>=s[r+1]-s[nx]){
                            R-=s[r+1]-s[nx];
                            if(nx+1==l) {ans=pre[r+1]-pre[l],flag=1;}
                            l=nx+1,r=r,d=0;
                        }
                        else{
                            ny=findy(1,r+1,1,s[r+1]-R);
                            if(ny==-1) ans=pre[r+1]-pre[l];
                            else ans=pre[r+1]-pre[min(l,ny)];
                            flag=1;
                        }
                    }
                }
                if(flag) break ;
            }
        }
        write<ll>(B+ans);putchar(' ');
    }hh 
    return ;
}
ll pmax[N];
inline void solve_2(){
    n=read<int>(),q=read<int>();
    for(int i=1;i<=n;i++) a[i]=read<int>();
    for(int i=1;i<=n;i++) s[i]=read<int>();
    pre[1]=0;
    for(int i=2;i<=n+1;i++) pre[i]=pre[i-1]+a[i-1];
    suf[n]=0;
    for(int i=n-1;i>=0;i--) suf[i]=suf[i+1]+a[i+1];
    pmax[0]=0;
    for(int i=1;i<=n;i++) pmax[i]=max(pmax[i-1],a[i]-pre[i]);
    while(q--){
        int B=read<int>(),Y=read<int>();ll R=read<ll>();
        int l=1,r=n,mid,nx=n+1,ny=findy(1,n,0,R+Y),st=1;
        ll ans=0;
        while(l<=r){
            mid=(l+r)>>1;
            if(pmax[mid]>B-pre[1]) nx=mid,r=mid-1;
            else l=mid+1;
        }
        if(ny!=-1) ans=pre[min(nx-1,ny)+1];
        write<ll>(B+ans);putchar(' ');
    }hh
    return ;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int cid=read<int>(),T=read<int>();
    while(T--){
        if(15<=cid&&cid<=17) solve_2();
        else solve_1(0);
    }
    return 0;
}
/*
g++ brave.cpp -o B -O2 -std=c++14 -Wall
time ./B

diff brave.out brave2.ans

*/