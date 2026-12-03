#include<bits/stdc++.h>

#define int long long
#define gc getchar
#define pc putchar
#define pcn putchar('\n')
#define pck putchar(' ')

using namespace std;

const int MAXN=1010;
const int MAXM=10010;
const int mod=998244353;
//const int mod=1e9+3;
//const int mod=1e9+7;
struct node{
    int v,w;
};

inline int read(){
    int x=0,k=1;
    char ch=gc();
    while(!isdigit(ch) && ch!='-') ch=gc();
    if(ch=='-'){
        k=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*k;
}

inline void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc(x%10^48);
}

int ksm(int a,int b,int p){
    int res=a,ret=1;
    while(b){
        if(b&1) ret*=res,ret%=p;
        b>>=1;
        res*=res;
        res%=p;
    }
    return ret;
}
int f[100010];

int c,T;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();
    T=read();
  //  init();
    while(T--){
        int a,b,ans,l,f;
        a=read();
        b=read();
        if(a>b){
            l=a;
            a=b;
            b=l;
        }
        f=b-a;
        ans=(a*b)/__gcd(a,b);
        for(int i=1;i*i<=f;i++){
            if(f%i==0){
                int x=i,y=f/i,aa,bb;
                if(a/x*x==a){
                    aa=a/x*x;
                }
                else{
                    aa=(a/x+1)*x;
                }
                if(b/x*x==b){
                    bb=b/x*x;
                }
                else{
                    bb=(b/x+1)*x;
                }
                ans=min(ans,(aa*bb)/__gcd(aa,bb));
                x=y;
                if(a/x*x==a){
                    aa=a/x*x;
                }
                else{
                    aa=(a/x+1)*x;
                }
                if(b/x*x==b){
                    bb=b/x*x;
                }
                else{
                    bb=(b/x+1)*x;
                }
                ans=min(ans,(aa*bb)/__gcd(aa,bb));
            }
        }
        print(ans);
        if(T) pcn;
    }
    return 0;
}
        /*

        int p=b-a;
        if(p==0||a/p*p==a){
            lcm=(a*b)/__gcd(a,b);
            print(lcm);
        }
        else{
            a=(a/p+1)*p;
            b=(b/p+1)*p;
            lcm=(a*b)/__gcd(a,b);
            print(lcm);
        }
        if(T) pcn;*/
        /*ans=(a*b)/__gcd(a,b);
        while(x<100000){
            x++;
            a++;
            b++;
            lcm=(a*b)/__gcd(a,b);
            if(ans>lcm){
                ans=lcm;
                id=x;
            }
        }
        pcn;
        print(ans);
        pck;
        print(id);
        pck;
        print(a-x+id);
        pck;
        print(b-x+id);
        pcn;*/
/*ans=(a*b)/__gcd(a,b);
        while(x<100000){
            x++;
            a++;
            b++;
            int lcm=(a*b)/__gcd(a,b);
            if(ans>lcm){
                ans=lcm;
                id=x;
            }
        }
        pcn;
        print(ans);
        pck;
        print(id);
        pck;
        print(a-x+id);
        pck;
        print(b-x+id);
        pcn;*/
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
// wzy
