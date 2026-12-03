#include <bits/stdc++.h>

using namespace std;
using ll=long long;
int c,t;
int gcd(int x,int y){
    if(x==0)return y;
    return gcd(y%x,x);
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    int d=a-b;
    ll ans=1ll*a/gcd(a,b)*b;
    vector<int> v;
    for(int dd=1;dd*dd<=d;dd++){
        if(d%dd)continue;
        v.push_back(dd);
        v.push_back(d/dd);
    }
    for(auto dd:v){
        int x=min(dd-a%dd,dd-b%dd);
        ans=min(ans,1ll*(a+x)*(b+x)/dd);
    }
    cout<<ans<<"\n";
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}

