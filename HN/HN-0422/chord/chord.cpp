#include <bits/stdc++.h>
using namespace std;

#define fr for
#define int long long

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        f|=ch=='-';ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);ch=getchar();
    }
    return f?-x:x;
}

const int N=2e5+7;

void solve(){
    int a=read(),b=read();
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a<b)swap(a,b);
    int ans=a/__gcd(a,b)*b;
    vector<int>d;
    int tmp=a-b;
    fr(int i=1;i*i<=tmp;i++){
        d.push_back(i);
        if(i*i!=tmp)d.push_back(tmp/i);
    }
    fr(auto u:d){
        int minx=u-(b%u);
        ans=min(ans,(a+minx)/__gcd(a+minx,b+minx)*(b+minx));
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();int T=read();
    while(T--)solve();
    return 0;
}
//g++ chord.cpp -o chord -g -std=c++14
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

T1 27min
*/