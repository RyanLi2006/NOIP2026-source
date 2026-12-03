#include <bits/stdc++.h>
using namespace std;
#define int long long
int read () {
    int s=0,f=1;
    char c=getchar();
    while ((c<'0'||c>'9')&&c!='-') c=getchar();
    if (c=='-') {
        f=-1;
        c=getchar();
    } 
    while (c>='0'&&c<='9') {
        s=s*10+(c-'0');
        c=getchar();
    }
    return s*f;
}
int C,T;
int a,b;
void init () {
    a=read();
    b=read();
}
int lcm (int x,int y) {
    if (x<y) swap(x,y);
    int r=x%y,s=x*y;
    while (r!=0) {
        x=y;
        y=r;
        r=x%y;
    }
    return s/y;
}
bool isprime (int x) {
    for (int i=2;i*i<=x;i++) {
        if (x%i==0) return 0;
    }
    return 1;
}
int pri[100001],h[100001];
void cp () {
    int cnt=0;
    for (int i=2;i<=100000;i++) {
        if (h[i]==1) continue;
        if (isprime(i)) {
            cnt++;
            pri[cnt]=i;
            for (int j=2*i;j<=100000;j+=i) {
                h[j]=1;
            }
        }
    }
}
struct node {
    int p,num;
};
node g[100001];
int ct;
void sep () {
    ct=0;
    int pos=1,x=b-a,temp;
    while (x!=1) {
        if (x%pri[pos]==0) {
            temp=1;
            x/=pri[pos];
            while (x%pri[pos]==0) {
                x/=pri[pos];
                temp++;
            }
            ct++;
            g[ct]={pri[pos],temp};
        }
        pos++;
    }
}
int res;
int pl[100001];
int cacl () {
    int x=1;
    for (int i=1;i<=ct;i++) {
        for (int j=1;j<=pl[i];j++) {
            x*=g[i].p;
        }
    } 
    int k=ceil(a*1.0/(x*1.0));
    return x*lcm(k,k+(b-a)/x);
}
void per (int dep) {
    if (dep>ct) {
        res=min(res,cacl());
        return ;
    }
    for (int i=0;i<=g[dep].num;i++) {
        pl[dep]=i;
        per(dep+1);
    }
}
void work () {
    if (a>b) swap(a,b);
    if (a==b) {
        cout<<a<<'\n';
        return ;
    }
    if (b==a+1) {
        cout<<a*b<<'\n';
        return ;
    }
    if (a==1) {
        cout<<b<<'\n';
        return ;
    }
    if (isprime(b-a)) {
        int k=ceil(a*1.0/((b-a)*1.0));
        cout<<k*(k+1)*(b-a)<<'\n';
        return ;
    }
    sep();
    res=1e17+1;
    per(1);
    cout<<res<<'\n';
}
signed main () {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    C=read();
    T=read();
    cp();
    while (T--) {
        init();
        work();
    }
    return 0;
}