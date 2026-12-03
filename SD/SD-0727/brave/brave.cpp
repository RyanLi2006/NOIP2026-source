#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int N=5e5+100;
int c,t;
int n,q;
int a[N];
int x[N];
ll b,y,r;

inline ll read(){
    ll f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return f*x;
}

void solve(){
    if(y>x[n]){
        printf("%lld",b);
        return;
    }
    int pos=upper_bound(x+1,x+n+1,y)-x;
    ll time=x[pos]-y;
    int dir=1;
    int left=pos-1,right=pos;
    while(time<=r){
        if(dir==1){
            time+=x[right]-x[pos];
            pos=right;
            if(time>r)break;
            if(b>=a[right]){
                b+=a[right];
                ++right;
            }else{
                dir=0;
            }
        }else{
            time+=x[pos]-x[left];
            pos=left;
            if(time>r)break;
            if(b>=a[left]){
                b+=a[left];
                --left;
            }else{
                dir=1;
            }
        }
        if((dir==0 && left<1) || (dir==1 && right>n))break;
        if(b<a[left] && b<a[right])break;
    }
    printf("%lld",b);
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
    while(t--){
        n=read();q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();
        a[0]=a[n+1]=0;
        for(int i=1;i<=q;i++){
            b=read();y=read();r=read();
            solve();
            printf("%c",(i==q?'\n':' '));
        }
    }
    return 0;
}

