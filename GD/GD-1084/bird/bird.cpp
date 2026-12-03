#include<bits/stdc++.h>
using namespace std;
namespace IO{
    template<typename T>inline void read(T&x){
        x=0;char c=getchar();bool f=0;
        while(!isdigit(c)) f|=(c=='-'),c=getchar();
        while(isdigit(c)) x=x*10-(c-'0'),c=getchar();
        f?0:(x=-x);
    }
    template<typename T>inline void write(T x){
        if(x==0){putchar('0');return ;}
        int st[50],top=0;
        x>0?(x=-x):putchar('-');
        while(x) st[++top]=-(x%10),x/=10;
        while(top) putchar(st[top--]+'0');
    }
    inline void read(char&c){c=getchar();while(isspace(c)&&~c) c=getchar();}
    inline void write(const char&c){putchar(c);}
    inline void read(string&s){s.clear();char c;read(c);while(!isspace(c)&&~c) s+=c,c=getchar();}
    inline void write(const string&s){for(int i=0,len=s.size();i<len;i++) putchar(s[i]);}
    template<typename T>inline void write(T*x){while(*x) putchar(*x++);}
    template<typename T,typename...T2>inline void read(T&x,T2&...y){read(x),read(y...);}
    template<typename T,typename...T2>inline void write(const T&x,const T2&...y){write(x),putchar(' '),write(y...),sizeof...(y)==1?putchar('\n'):0;}
}using namespace IO;
template<int mod>struct Modint{
    int z;
    template<typename T>Modint(T x){
        if(x>=0&&x<mod) z=x;
        else z=x%mod,(z<0)&&(z+=mod);
    }
    Modint(){z=0;}
    friend inline Modint operator+(const Modint&a,const Modint&b){Modint ans;((ans.z=a.z+b.z)>=mod)&&(ans.z-=mod);return ans;}
    friend inline Modint operator-(const Modint&a,const Modint&b){Modint ans;((ans.z=a.z-b.z)<0)&&(ans.z+=mod);return ans;}
    friend inline Modint operator*(const Modint&a,const Modint&b){Modint ans;ans.z=1ll*a.z*b.z%mod;return ans;}
    inline Modint&operator+=(const Modint&a){((z+=a.z)>=mod)&&(z-=mod);return *this;}
    inline Modint&operator-=(const Modint&a){((z-=a.z)<0)&&(z+=mod);return *this;}
    inline Modint&operator*=(const Modint&a){z=1ll*z*a.z%mod;return *this;}
    friend inline Modint ksm(Modint a,int b){
        Modint ans;
        ans.z=1;
        while(b){
            if(b&1) ans*=a;
            a=a*a,b>>=1;
        }
        return ans;
    }
    friend inline void read(Modint&x){
        x=0;char c=getchar();bool f=0;
        while(!isdigit(c)) f|=(c=='-'),c=getchar();
        while(isdigit(c)) x=x*10+(c-'0'),c=getchar();
        f?(x=(mod-x)):x;
    }
    friend inline void write(const Modint&x){write(x.z);}
};
const int mod=1000000007,maxn=5010;
#define M Modint<mod>
int n,a[maxn];
M p,f[maxn][maxn],w[maxn][maxn];
void solve(){
    read(n,p);
    for(int i=1;i<=n;i++) read(a[i]);
    for(int l=1;l<=n;l++) for(int r=l;r<=n;r++){
        bool alsame=1;
        for(int i=l;i<=r;i++) if(a[i]!=a[l]) alsame=0;
        w[l][r]=0;
        for(int i=l;i<=r;i++){
            if(alsame&&i==a[l]) continue;
            w[l][r]+=ksm(p,i*(r-l+1));
        }
    }
    for(int i=1;i<=n;i++){
        if(a[i]==i) f[i][i]=ksm(p,i);
        else f[i][i]=ksm(p,i)+ksm(p,a[i]);
        f[i][i-1]=1;
    }
    f[n+1][n]=1;
    for(int len=1;len<=n;len++) for(int l=1;l<=n;l++){
        int r=l+len;
        if(r>n) break;
        f[l][r]=1;
        for(int i=l;i<=r;i++) f[l][r]*=ksm(p,a[i]);
        for(int ltl=l;ltl<=r;ltl++) for(int ltr=ltl;ltr<=r;ltr++){
            f[l][r]+=f[l][ltl-1]*w[ltl][ltr]*f[ltr+1][r];
        }
    }
    write(f[1][n]);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int testid,T;read(testid,T);
    while(T--) solve(),write("\n");
    return 0;
}
/*
0 1
3 1
2 1 0
*/