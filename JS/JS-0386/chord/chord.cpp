#include<bits/stdc++.h>
#define int long long 
using namespace std;

int C,T,a,b;

inline int gcd(int x,int y){ return y==0ll?x:gcd(y,x%y);}

inline int lcm(int x,int y){ return x*y/gcd(x,y);}

inline void subtask1(){
    int ans=lcm(a,b);
    for(int nb=b;nb<=lcm(a,b);nb++){
        int d=nb-b;
        int na=a+d;
        ans=min(ans,lcm(na,nb)); 
    }
    cout<<ans<<'\n';
    return ;
}

inline bool isprime(int x){
    if(x==2) return true;
    for(int i=2;i*i<=x;i++)
        if(x%i==0) return false;
    return true;
}

inline void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0ll){
        cout<<b<<'\n';
        return ;
    }
    if(b-a==1){  // sub A
        cout<<a*b<<'\n';
        return ;
    }
    if(C<=9){
        subtask1();
        return ;
    }
    if(isprime(b-a)){  //sub C
        cout<<2*(b-a)<<'\n';
        return ;
    }
    return ;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--) solve();
    return 0;
}