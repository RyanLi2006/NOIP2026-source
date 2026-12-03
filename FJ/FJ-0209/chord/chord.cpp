#include <bits/stdc++.h>
using namespace std;using tp=long long;
#define For(i,l,r) for(tp i=l;i<=r;++i)
#define FoR(i,r,l) for(tp i=r;i>=l;--i)
#define pb emplace_back
#define pf emplace_front
#define ppb pop_back
#define ppf pop_front
#define gp make_pair
#define fr first
#define sd second
#define SIZ(G) tp(G.size())
#define ALL(G) G.begin(),G.end()
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
tp c,t,a,b;inline tp Gcd(tp a,tp b){return !b?a:Gcd(b,a%b);}
inline bool Cmin(tp&x,tp y){return x>y?x=y,true:false;}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();t=read();
    For(kkk,1,t){
        a=read();
        b=read();
        if(a==b){write(a);continue;}
        if(a>b)swap(a,b);if(b%a==0){write(b);continue;}
        bool D=false;tp Ans=2000000000000000000;
        tp sub=b-a;
        if(sub==1){write(a*b);continue;}
        FoR(C,32000,2){
            tp sub=b-a*C;
            if(sub>=0){
                if(sub%(C-1)==0){
                    tp X=sub/(C-1);Cmin(Ans,b+X);
                }
            }
        }
        For(X,1,32000)Cmin(Ans,(a+X)*(b+X)/Gcd(a+X,b+X));
        if(a%sub==0)Cmin(Ans,a*b/Gcd(a,b));
        else{
            tp A=(a/sub+1)*sub,B=(b/sub+1)*sub;
            Cmin(Ans,A*B/sub);
        }write(Ans);
    }
    return 0;
}