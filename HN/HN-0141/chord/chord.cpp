#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,_,a,b;

void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a<b) swap(a,b);
    int c=a-b,ans=a/__gcd(a,b)*b,d=0;
    if(c>b){
        vector<int> tmp;
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                tmp.push_back(i);
                if(i*i!=c) tmp.push_back(c/i);
            }
        }
        for(int i:tmp)
            if(i>=b)
                ans=min(ans,((a+i-b)/__gcd(a+i-b,i)*i));
    }
    else
        d=((b+c-1)/c)*c-b,ans=(a+d)/__gcd(a+d,b+d)*(b+d);
    cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>_;
    while(_--) solve();
    return 0;
}