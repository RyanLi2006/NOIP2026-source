#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;

/*
-> 0
<- 1
*/

#define int long long

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x>9){
        write(x/10),x=x%10;
    }
    putchar(x^48);
}

int c,t;

const int MAXN = 5e5+5;
int n,q;
int a[MAXN],x[MAXN];

void Input(){
    n=read(),q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
}

void Solve(){
}

int b,y,r;

int Find(int x0){
    if(x0>x[n]) return -1;
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(x[mid]<x0) l=mid+1;
        else r=mid;
    }
    return l;
}
int b0,p0,t0,ans;
int k_l,k_r;
int Move(){
    ans=b0;
    if(t0==0){
        if(p0>=n) return -1;
        p0++;
        if(k_r<p0){
            if(b0>=a[p0]) b0+=a[p0],k_r=p0;
            else t0=1;
        }
        return x[p0]-x[p0-1];
    }else{
        if(p0<=1) return -1;
        p0--;
        // cout<<k_l<<endl;
        if(k_l>p0){
            if(b0>=a[p0]) b0+=a[p0],k_l=p0;
            else t0=0;
        }
        return x[p0+1]-x[p0];
    }
}
int Quest(){
    b=read(),y=read(),r=read();
    //找到到的第一个怪
    int p=Find(y);
    if(p==-1) return b;
    //现在过去
    r-=x[p]-y;
    if(r<0) return b;
    //设置初始位置
    k_l=p+1,k_r=p-1;int turn=1;
    if(b>=a[p]) turn=0,k_l=k_r=p,b+=a[p];
    ans=b0=b,p0=p,t0=turn;
    while(r>=0&&p>=1&&p<=n){
        int k=Move();
        if(k==-1) break;
        r-=k;
        // cout<<a[p]<<' '<<x[p0]<<' '<<p0<<' '<<t0<<' '<<b0<<' '<<r<<' '<<endl;
    }
    return ans;
}


signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        Input(),Solve();
        while(q--){
            // cout<<"\n---HELP---\n"<<endl;
            cout<<Quest()<<' ';
        }
        putchar('\n');
    }
    return 0;
}