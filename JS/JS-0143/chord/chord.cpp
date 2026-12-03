#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define int ll

int c,t;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        int d=b-a;
        if(d==0){
            cout<<a<<'\n';
        }
        else{
            int ans=a*b;
            vector<int> v;
            for(int i=1;i*i<=d;i++){
                if(d%i==0){
                    v.push_back(i);
                    v.push_back(d/i);
                }
            }
            for(auto i:v){
                int tmp=(a+i-1)/i*i;
                ans=min(ans,tmp/__gcd(tmp,d)*(tmp+d));
            }
            cout<<ans<<'\n';
        }
    }
    cout<<flush;
    return 0;
}