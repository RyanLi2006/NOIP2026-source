#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
constexpr int Mod=1e9+7,N=5e3+5;
int c,t,n,p,a[N],pw[N],ans,l[N],r[N],s[N],s0[N],s1[N];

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

    void write(int x){
        if(!x) pc('0');
        while(x) stk[++top]=x%10^48, x/=10;
        while(top) pc(stk[top--]);
        pc('\n');
    }
}io;

inline int add(int x,int y){
    return x+y>=Mod?x+y-Mod:x+y;
}
inline int sub(int x,int y){
    return x-y<0?x-y+Mod:x-y;
}

int chk(int p){
    for(int i=l[p];i<=r[p];i++)
        if(a[i]<l[p]||a[i]>r[p]||(i<r[p]&&a[i]>a[i+1])) return 0;
    return 1;
}
void sub1(){
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+a[i];
    for(int i=n+1;i<=n*n;i++)
        pw[i]=(ll)pw[i-1]*p%Mod;
    ans=0;
    for(int i=0;i<(1<<n);i++){
        int lst=0, res=1, cnt=0;
        for(int j=1;j<=n;j++)
            if(!((i>>j-1)&1)){
                if(lst+1<=j-1) l[++cnt]=lst+1, r[cnt]=j-1;
                res=(ll)res*pw[a[j]]%Mod;
                lst=j;
            }
        if(lst+1<=n) l[++cnt]=lst+1, r[cnt]=n;
        for(int p=1;p<=cnt;p++){
            fill(s0+l[p],s0+r[p]+1,1);
            s1[l[p]-1]=0;
            for(int x=l[p];x<=r[p];x++){
                for(int y=l[p];y<=r[p];y++)
                    s1[y]=add(s1[y-1],(ll)s0[y]*pw[y]%Mod);
                copy(s1+l[p],s1+r[p]+1,s0+l[p]);
            }
            res=(ll)res*s0[r[p]]%Mod;
        }
        ans=add(ans,res);
    }
    io.write(ans);
}

void sol(){
    io.read(n), io.read(p);
    pw[0]=1;
    for(int i=1;i<=n;i++)
        io.read(a[i]), pw[i]=(ll)pw[i-1]*p%Mod;
    if(n<=16) sub1();
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    io.read(c), io.read(t);
    while(t--) sol();
    return 0;
}