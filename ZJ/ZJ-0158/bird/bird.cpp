#include<bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define pb push_back
#define endl '\n'
using namespace std;
using ll=long long;
using pii=array<int,2>;
inline void read(){}
template<class T,class...T2>
inline void read(T&ret,T2&...rest){
    ret=0;char c=gc();bool f=c=='-';
    for(;!isdigit(c)&&c!=EOF;c=gc())f=c=='-';
    for(;isdigit(c);c=gc())ret=ret*10+c-'0';
    if(f)ret=-ret;
    read(rest...);
}
#define cin(...) read(__VA_ARGS__)
template<class T>
inline void print(T x){
    static int sta[35];
    int top=0,f=x<0;
    if(f)x=-x;
    do sta[top++]=x%10;while(x/=10);
    if(f)pc('-');
    for(;top>0;)pc(sta[--top]+'0');
}
const int N=505,mod=1e9+7;
int ID,T,n,p,res,a[N],pw[N];
int f[N][N][N],g[N],h[N][N][N],t[N];
int q_pow(int a,int b){
    int ret=1;
    for(;b;b>>=1,a=a*1ll*a%mod)
        if(b&1)ret=ret*1ll*a%mod;
    return ret;
}
void add(int&a,int b){
    a=(a+b)%mod;
}
int main(){
    freopen("bird1.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(cin(ID,T);T;T--){
        cin(n,p);
        res=0;
        pw[0]=1;
        for(int i=1;i<=n;i++)
            cin(a[i]),pw[i]=pw[i-1]*1ll*p%mod;
        g[0]=1,t[0]=0;
        for(int i=1;i<=n;i++){
            g[i]=t[i]=0;
            for(int c=1;c<=n;c++){
                for(int mx=c;mx<=n;mx++){
                    f[i][c][mx]=0;
                    h[i][c][mx]=0;
                    for(int j=i-1;j>=1;j--){
                        add(f[i][c][mx],f[j][c][mx]*1ll*g[i-j-1]);
                        add(h[i][c][mx],(f[j][c][mx]*(t[i-j-1]*1ll*pw[j]%mod)%mod+h[j][c][mx]*1ll*g[i-j-1]%mod)%mod*pw[c]%mod);
                    }
                    add(f[i][c][mx],g[i-1]);
                    add(h[i][c][mx],t[i-1]*1ll*pw[c]%mod);
                    if(mx<=i)
                        add(g[i],f[i][c][mx]),
                        add(t[i],h[i][c][mx]);
                }
            }
        }
        print(t[n]),pc(endl);
    }
    return 0;
}
/*
ulimit -v 1000000
ulimit -s 1000000
g++ bird.cpp -o bird -Wall -Wextra -std=c++14 -Og -g -Dlocal -fsanitize=address,undefined
g++ bird.cpp -o bird -std=c++14 -O2
diff -s -w bird.out bird1.ans
*/