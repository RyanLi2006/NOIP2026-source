#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <vector>
#define int long long
using namespace std;

vector<int> getfac(int n){
    vector<int> ret;
    for(int i=1;i*i<=n;++i){
        if(n%i==0){
            //cout<<"fac: "<<n<<' '<<i<<' '<<n/i<<endl;
            ret.push_back(i);
            if(i*i!=n){
                ret.push_back(n/i);
            }
        }
    }//cout<<"end"<<endl;
    return ret;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    //freopen("chord/chord6.in","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        int c=b-a;
        vector<int> v=getfac(c);
        int ans=5e18;
        for(auto d:v){
            //cout<<"---> "<<d<<endl;
            int x=(a/d+bool(a%d))*d-a;
            ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
        }cout<<ans<<'\n';
    }
    return 0;
}
