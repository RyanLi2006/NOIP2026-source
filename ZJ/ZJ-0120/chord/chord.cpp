#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
int c,t,a,b,d;
ll ans;

struct IO{
    static constexpr size_t V=1<<20;
    char ibuf[V],obuf[V],stk[30];
    size_t pi,len,po,top;

    void flush(){
        cout.write(obuf,po), po=0;
    }
    ~IO(){
        flush();
    }
    char gc(){
        if(pi==len) cin.read(ibuf,V), len=cin.gcount(), pi=0;
        return len?ibuf[pi++]:0;
    }
    void pc(char ch){
        if(po==V) flush();
        obuf[po++]=ch;
    }

    void read(int &x){
        char ch=gc();
        x=0;
        while(ch<'0'||ch>'9') ch=gc();
        while(ch>='0'&&ch<='9') x=x*10+(ch^48), ch=gc();
    }

    void write(ll x){
        if(!x) pc('0');
        while(x) stk[++top]=x%10^48, x/=10;
        while(top) pc(stk[top--]);
        pc('\n');
    }
}io;

int cal1(int x,int y){
    return y?cal1(y,x%y):x;
}
ll cal2(int x,int y){
    return (ll)x/cal1(x,y)*y;
}

ll cal(int x){
    int k=(a+x-1)/x;
    return cal2(k*x,k*x+d);
}

void sol(){
    io.read(a), io.read(b);
    if(a>b) swap(a,b);
    d=b-a;
    ll ans=cal2(a,b);
    for(int i=1;i*i<=d;i++)
        if(d%i==0) ans=min({ans,cal(i),cal(d/i)});
    io.write(ans);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    io.read(c), io.read(t);
    while(t--) sol();
    return 0;
}