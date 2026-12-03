#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1000010;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}

ll A,B;
ll ans;

void Solve(ll x){
    ll C=(A+x-1)/x*x,D=(B+x-1)/x*x;
    ans=min((__int128)ans,(__int128)C/x*D);
}

void solve(){
    A=read(),B=read();
    if(A==B){write(A),putchar('\n');return; }
    ll x=abs(A-B);
    ans=A*B;
    for(ll i=1;i*i<=x;i++){
        if(x%i==0){
            Solve(i);
            if(i*i!=x) Solve(x/i);
        }
    }
    write(ans),putchar('\n');
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll C=read(),T=read();
    while(T--) solve();
    return 0;
}