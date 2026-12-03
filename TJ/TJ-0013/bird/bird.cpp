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



int C,T;
void mian(){
    
}
signed main(){
    #define FILES
    #ifdef NOFILES//why can't uif?
        #undef FILES
    #endif
    #ifdef FILES
        freopen("bird.in","r",stdin);
    #endif
        freopen("bird.out","w",stdout);
    read(C),read(T);
    while(T--) mian();
    return 0;
}

/*
g++ bird.cpp -o bird.exe -std=c++14 -O2 -Wall -DNOFILES

time ./bird.exe -ulimit -v 2000000

f[l][r] ->  ans of [l,r]

g[len] -> ans of length is len

g[len]= 

*/