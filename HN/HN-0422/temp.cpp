#include <bits/stdc++.h>
using namespace std;

#define fr for
// #define int long long

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        f|=ch=='-';ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return f?-x:x;
}

const int N=2e5+7;

void solve(){

}

signed main(){
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
    int T=read();
    while(T--)solve();
    return 0;
}

//By 1424067,luogu
//cute zrr zhuruirong
/*
######### #######  #######
       ## #      # #      #
      ##  #      # #      # 
     ##   #######  #######
    ##    ##       ##
   ##     # #      # #
  ##      #  #     #  #
 ##       #   #    #   #
######### #    ### #    ###

I often recall the past.

X X XXX

Only feels like nothing could be better ...
*/