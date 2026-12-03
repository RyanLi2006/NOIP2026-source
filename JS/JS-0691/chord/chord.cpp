#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,ans;
vector<int>vec;
int gcd(int x,int y){
    if(!y){
        return x;
    }
    return gcd(y,x%y);
}
void solve(){
    ans=1e18;
    vec.clear();
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a<b){
        swap(a,b);
    }
    if(!(a%b)){
        cout<<a<<'\n';
        return;
    }
    int d=a-b;
    for(int i=1;i*i<=d;++i){
        if(!(d%i)){
            vec.push_back(i);
            if(i*i<d){
                vec.push_back(d/i);
            }
        }
    }
    for(auto i:vec){
        if(b<i){
            ans=min(ans,a+i-b);
        }
        else{
            int k=(b+i-1)/i;
            int ta=a+k*i-b;
            int tb=k*i;
            ans=min(ans,ta*tb/gcd(ta,tb));
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        solve();
    }
    cout<<endl;
    return 0;
}
