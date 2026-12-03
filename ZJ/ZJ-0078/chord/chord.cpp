#include<bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
    int f=0,num=0,c=cin.rdbuf()->sbumpc();
    while(!isdigit(c)){
        if(c=='-')f=1;
        c=cin.rdbuf()->sbumpc();
    }
    while(isdigit(c)){
        num=(num<<1)+(num<<3)+(c^48);
        c=cin.rdbuf()->sbumpc();
    }
    return f?-num:num;
}
int d;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c=read(),t=read();
    while(t--){
        int a=read(),b=read();
        if(a<b)swap(a,b);
        auto lcm=[](int a,int b){
            return a/__gcd(a,b)*b;
        };
        d=a-b;
        // cerr<<"d="<<d<<"\n";
        if(d==0){
            cout<<a<<"\n";
            continue;
        }
        int ans=1e18;
        for(int i=1;i*i<=d;++i){
            if(d%i)continue;
            int x=min((i-a%i)%i,(i-b%i)%i);
            ans=min(ans,lcm(a+x,b+x));
            int o=d/i;
            x=min((o-a%o)%o,(o-b%o)%o);
            ans=min(ans,lcm(a+x,b+x));
        }
        cout<<ans<<"\n";
    }
    return 0;
}