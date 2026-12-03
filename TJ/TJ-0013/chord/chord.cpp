#include<bits/stdc++.h>
using namespace std;
using LL = long long;
#define For(a,b,c) for(int a=(b);a<=(c);a++)
#define Rep(a,b,c) for(int a=(b);a>=(c);a--)
const int N=1e6+10;

template <typename T> void tomin(T &a,const T &b){a=(a<b?a:b);}
template <typename T> void tomax(T &a,const T &b){a=(a<b?b:a);}

template <typename T> void read(T &x){
    T w=0,f=1;
    int ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-f;
        ch=getchar();
    }
    while(isdigit(ch)){
        w=(w<<3)+(w<<1)+ch-48;
        ch=getchar();
    }
    x=f*w;
}

LL a,b;

LL solve(LL g){
    LL x=(g-a%g)%g;
    return (a+x)/g*(b+x);
}

int C,T;
void mian(){
    read(a),read(b);
    if(a==b){
        printf("%lld\n",a);
        return ;
    }
    LL c=abs(a-b);
    LL res=3e18;
    #ifdef MYDEBUG
        cerr<< "a=" << a << " b=" << b <<"\n";
    #endif
    For(i,1,c/i){
        #ifdef MYDEBUG
            cerr<<"i="<<i<<" a-b="<<(c)<<" mod="<<(c%i)<<"\n";
        #endif
        if(c%i) continue;
        tomin(res,solve(i));
        tomin(res,solve(c/i));
    }
    printf("%lld\n",res);
}
signed main(){
    #define FILES
    #ifdef NOFILES//why can't uif?
        #undef FILES
    #endif
    #ifdef FILES
        freopen("chord.in","r",stdin);
    #endif
        freopen("chord.out","w",stdout);
    read(C),read(T);
    while(T--) mian();
    return 0;
}

/*
g++ chord.cpp -o chord.exe -std=c++14 -O2 -Wall -DNOFILES

time ./chord.exe -ulimit -v 2000000
*/