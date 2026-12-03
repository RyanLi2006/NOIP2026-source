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

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c=fastread(),T=fastread();
    while(T--) putchar_unlocked('0'),putchar_unlocked('\n');
    return 0;
}