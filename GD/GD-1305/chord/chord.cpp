#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const ull inf=4e18;
int rd(){
    int s=0,f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) s=s*10+(c^48);
    return s*f;
}  
int a,b;
ull ans;
void calc(int y){
    int k=(b+y-1)/y;k*=y;
    int x=k-b;
    ans=min(ans,1ull*(a+x)*(b+x)/y);
}
void solve(){
    a=rd(),b=rd();
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a>b) swap(a,b);
    ans=inf;
    for(int i=1;i*i<=(b-a);i++){
        if((b-a)%i==0){
            calc(i);
            if(i*i!=(b-a)) calc((b-a)/i);
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0);
    int c=rd(),T=rd();
    while(T--) solve();
    return 0;
}