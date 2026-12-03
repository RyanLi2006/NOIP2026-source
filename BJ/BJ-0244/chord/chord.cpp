typedef long long LL;
typedef unsigned long long ULL;
ULL debug=0;//0b111111;
#define D(x) if(debug&(1<<x))
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<bits/extc++.h>
using namespace std;
namespace ps=__gnu_pbds;

// DELTA IS FIXED
// IN FOR X, GCD LOOPS T=$delta
// ONLY FIRST OCCURANCE OF EACH >1GCD(=GCD) IS BEST
// FOR COMPLEX, STRATEGY NOT CLEAR          <<<<<<< TODO
// FOR PRIME, GCD CAN ONLY BE $delta OR 1
// SO GO DIRECTLY BY delta-dist => O(1)

struct ch{
    ULL operator() (const ULL xtoh) const{
        return __builtin_bswap64(xtoh*0x0721deafbeef1145);
    }
};
#define have(s,k) (s.find(k)!=s.end())
ps::gp_hash_table<LL,bool,ch> occur;

int c,t;
int exgcd(LL a,LL b,LL &x,LL &y){
    if(!b){
        x=1,y=0;
        return a;
    }
    //if(a<b)swap(a,b);
    // b<a
    int t=exgcd(b,a%b,y,x);
    y-=(a/b)*x;
    return t;
}
inline void OUTEG(int a,int b){
    LL xx,yy;
    int r=exgcd(a,b,xx,yy);
    printf("EXGCD(%d,%d)= %d { %lld *%d; %lld *%d} => %lld\n",a,b,r,xx,a,yy,b,xx*a+yy*b);
}
inline void EGUT(){
    OUTEG(5,7);
    OUTEG(10,5);
    OUTEG(5,10);
    OUTEG(6,8);
}
LL a,b;
LL res[105];
struct Q{
    LL a,b; short i;
} qs[105];
int qc=0;
bool cmpq(Q a,Q b){
    return 1;
}
bool isprime=0;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // EGUT(); exit(0);
    cin>>c>>t;
    if(16<=c&&c<=18) isprime=1;
    for(int i=1;i<=t;++i){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            res[i]=b;
            continue; }
        if(a>b)swap(a,b);
        // === ENSURE A < B ===
        if(b%a==0){
            res[i]=b;
            continue; }
        if(b==a+1){
            res[i]=b*a;
            continue; }
        qs[++qc]={a,b,i};
    }
    // sort(qs+1,qs+qc+1,cmpq);
    for(int i=1;i<=qc;++i){
        occur.clear();
        a=qs[i].a,b=qs[i].b;
        int I=qs[i].i;
        LL x1,y1;
        int g=exgcd(a,b,x1,y1);
        LL delta=b-a;
        LL worse=a*b;
        LL ann=worse;
        D(1) printf("(%d,%d) DIRECT %lld; DELTA %lld\n",a,b,worse,delta);
        int na=a,nb=b;
        if(isprime){
            na=(delta-(a%delta))%delta;
            nb=na+delta;
        }
        for(;na<=a+delta+1;++na,++nb){
            g=__gcd(na,nb);//exgcd(x+a,b+x,x1,y1);
            if(have(occur,g))continue;
            occur[g]=1;
            LL l=1ll*(na)/g*(nb);
            // if(l>worse)break;
            ann=min(l,ann);
            D(1) printf("(%d,%d) +%d; G:%d L:%lld\n",na,nb,na-a,g,l);
            if(g==delta)break;
        }
        D(0) printf("WR %lld ANS %lld\n",worse,ann);
        res[I]=ann;
    }
    for(int i=1;i<=t;++i)printf("%lld\n",res[i]);
}