#include <bits/stdc++.h>
using namespace std;

inline long long fastread(){
    long long res=0,f=1;
    char ch=getchar_unlocked();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0' && ch<='9'){
        res=res*10+(ch-'0');
        ch=getchar_unlocked();
    }
    return res*f;
}

inline void fastwrite(long long n){
    string res;
    while(n){
        char c=(n%10)+'0';
        res+=c;
        n/=10;
    }
    int rl=res.size();
    for(int i=rl-1;i>=0;i--) putchar_unlocked(res[i]);
}

inline long long lcm(long long a,long long b){
    long long gd=__gcd(a,b),ta=b/gd;
    return a*ta;
}

inline void solve(){
    long long a=fastread(),b=fastread();
    if(a>b) swap(a,b);
    if(b%a==0) fastwrite(b);
    else{
        long long ans=LLONG_MAX;
        int sq=sqrt(b-a);
        for(int i=1;i<=sq;i++){
            long long d=(b-a)/i;
            if(d%i!=0) continue;
            long long x=min(d*ceil(a/1.0/d)-a,d*ceil(b/1.0/d)-b),tmp=lcm(a+x,b+x);
            if(tmp<=ans) ans=tmp;
            else break;
        }
        fastwrite(ans);
    }
    putchar_unlocked('\n');
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=fastread(),T=fastread();
    while(T--) solve();
    return 0;
}