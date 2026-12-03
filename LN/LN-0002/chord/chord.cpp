#include <bits/stdc++.h>
using namespace std;
int a,b;
long long ans;
inline void solve(int v){
    //gcd(a+x,b+x)=v
    if(a%v==0){
        ans=min(ans,1LL*a*b/v);
    } else{
        int x=(a/v+1)*v-a;
        ans=min(ans,1LL*(a+x)*(b+x)/v);
    }
}
inline void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    ans=1LL<<62;
    int c=abs(a-b);
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            solve(i);
            int num=c/i;
            if(num!=i){
                solve(num);
            }
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;
    cin>>C>>T;
    while(T--){
        solve();
    }

    return 0;
}
