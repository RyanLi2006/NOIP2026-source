#include<bits/stdc++.h>
#define space putchar(' ')
#define endl putchar('\n')
#define int long long
#define pii pair<int,int>
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;

inline int read();
inline void write(int x);
inline int tg(int n,int m){
    return n*m/__gcd(n,m);
}
inline int jisuan(int a,int b,int cha){
    int rb=ceil(b*1.0/cha)*cha;
    int chaa=rb-b+a;
    return tg(chaa,rb);
}
inline int fenjie(int a,int b){
    int x=b-a,temp=x;
    int minn=min(jisuan(a,b,1),jisuan(a,b,x));
    for(int i=2;i*i<=x;i++){
        if(temp%i==0){
            minn=min(minn,min(jisuan(a,b,i),jisuan(a,b,x/i)));
            while(temp%i==0) temp/=i;
        }
    }
    if(temp) minn=min(minn,jisuan(a,b,temp));
    return minn;
}
inline int solve(){
    int a=read(),b=read();
    if(a>b) swap(a,b);
    if(b-a==1) return a*b;
    if(b/a*a==b) return b;
    if(a==b) return a;
    return fenjie(a,b);
}
signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--) write(solve()),endl;
    return 0;
}

inline int read(){
    int sgn=0,ret=0,ch=getchar();
    while(!isdigit(ch)) sgn|=(ch=='-'),ch=getchar();
    while(isdigit(ch)) ret=ret*10+ch-'0',ch=getchar();
    return sgn?-ret:ret;
}
inline void W(int x){
    if(x>9) W(x/10);
    putchar(x%10+'0');
    return;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    W(x);
    return;
}

//big#Surprise@26
//RP++
