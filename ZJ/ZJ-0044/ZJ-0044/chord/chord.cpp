#include<bits/stdc++.h>
#define For(i,j,k) for(auto i=(j);i<=(k);i++)
#define dFor(i,j,k) for(auto i=(j);i>=(k);i--)
using namespace std;
#define INF (1ll<<62)
int a,b;
void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return ;
    }
    int d=b-a;
    vector<int> v;
    For(i,1,sqrt(d)){
        if(d%i==0){
            v.push_back(i);
            v.push_back(d/i);
        }
    }
    long long ans=INF;
    for(int p:v){
        int x=(p-a%p)%p;
        ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}