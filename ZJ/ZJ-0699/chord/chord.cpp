#include<bits/stdc++.h>
using namespace std;
using i64=long long;
i64 a,b;
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    i64 d=b-a;
    i64 ans=1ll*a*b/__gcd(a,b);
    for(int k=1;1ll*k*k<=d;k++){
        if(d%k==0){
            i64 g=k;
            i64 x=((g-a)%g+g)%g;
            ans=min(ans,1ll*(a+x)*(b+x)/g);
            g=d/k;
            x=((g-a)%g+g)%g;
            ans=min(ans,1ll*(a+x)*(b+x)/g);
        }
    }
    cout<<ans<<"\n";
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c=0,Tc=1;
    cin>>c>>Tc;
    while(Tc--)solve();
    return 0;
}
