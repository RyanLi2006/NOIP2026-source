#include<bits/stdc++.h>
#define cmax(a,b) a=max(a,b)
#define cmin(a,b) a=min(a,b)
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memset(a,x,sizoef(a))

using namespace std;

int A,B;

int lcm(int x,int y){
    return x*y/__gcd(x,y);
}

void solve(){
    cin>>A>>B;
    if(A==B){
        cout<<A<<'\n';
        return ;
    }
    int ans=inf;
    auto upd=[&](int x){
        int a=A+(x-A%x)%x,b=B+(x-B%x)%x;
        cmin(ans,lcm(a,b));
    };
    if(A<B) swap(A,B);
    for(int i=1;i*i<=A-B;i++){
        if((A-B)%i==0) upd(i),upd((A-B)/i);
    }
    cout<<ans<<'\n';
}

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;cin>>t>>t;
    while(t--) solve();

    return 0;
}