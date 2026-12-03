#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int n=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        n=n*10+ch-'0';
        ch=getchar();
    }
    return n*f;
}
bool Mbe;
int n,q;
int a[500005],x[500005];
int pre[500005];
int st[20][500005],st2[20][500005];
int lg[500005];
void write(int x){
    if(x<10){
        putchar(x+'0');
        return;
    }
    write(x/10),putchar(x%10+'0');
}
int b,y,r;
int calc0(int pos){
    //from pos with attack b
    //
    int lb=b-pre[pos-1];
    int rb=r+x[pos];
    for(int i=lg[n];i>=0;i--){
        if(pos+(1<<i)-1>n)continue;
        if(st[i][pos]>lb||x[pos+(1<<i)-1]>rb){
            continue;
        }
        pos+=(1<<i);
    }
    return pos;
}
int calc1(int pos){
    int rb=x[pos]-r;
    int lb=b+pre[pos];
    for(int i=lg[n];i>=0;i--){
        if(pos-(1<<i)<0)continue;
       // if(i==1)cout<<"NOW"<<pos<<"\n";
        if(rb>x[pos-(1<<i)+1]||lb<st2[i][pos-(1<<i)+1])continue;
        pos-=(1<<i);
    }
    return pos;
}
void solve(){
    n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)x[i]=read();
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++){
        st[0][i]=pre[i]-2*pre[i-1];st2[0][i]=2*pre[i]-pre[i-1];
    }
    for(int i=1;i<20;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
            st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
        }
    }
    x[0]=x[1];x[n+1]=x[n];
    while(q--){
        b=read(),y=read(),r=read();
        if(y>x[n]){
            write(b),putchar(' ');
            continue;
        }
        int pt=lower_bound(x+1,x+n+1,y)-x;
        if(r<x[pt]-y){
            write(b),putchar(' ');
            continue;
        }
        r-=(x[pt]-y);
        int ql=pt-1,qr=pt;
        int dir=1;
        bool f0=0,f1=0;
        while(1){
           // cout<<b<<" "<<r<<":"<<ql<<' '<<qr<<" "<<dir<<"\n";
            if(dir==1){
                int now=calc0(qr);
                f0=(now==qr);
                if(f0&&f1)break;
                b+=(pre[now-1]-pre[qr-1]);
                r-=(x[now]-x[qr]);
                qr=now;
                if(r<x[qr]-x[ql]){
                    break;
                }
                r-=(x[qr]-x[ql]);
                if(now==n+1)break;
            }
            else{
                int now=calc1(ql);
                //cout<<"NOW="<<now<<"\n";
                f1=(now==ql);
                if(f0&&f1)break;
                b+=(pre[ql]-pre[now]);
                r-=(x[ql]-x[now]);
                ql=now;
                if(r<x[qr]-x[ql]){
                    break;
                }
                r-=(x[qr]-x[ql]);
                if(!now)break;
            }
            dir^=1;
        }
        write(b),putchar(' ');
    }
    putchar('\n');
}
bool Med;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //cerr<<(&Mbe-&Med)/1048576.00<<"MB\n";
    for(int i=2;i<=500004;i++)lg[i]=lg[i/2]+1;
    int c=read(),t=read();
    while(t--)solve();
    return 0;
}
/*
ulimit -s 998244353
g++ -std=c++14 -O2 -Wall -Wextra brave.cpp -o brave
*/