#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a>b){
            ll tem=a;
            a=b;
            b=tem;
        }
        ll ans=0;
        if(b<2*a){
          ll l=b-a;
          if(a%l==0){
            ans=(ll)a*b/(ll)__gcd((int)a,(int)b);
          }else{
              ll x=(a/l+1)*l-a;
              b+=x;
              a+=x;
              ans=(ll)a*b/(ll)__gcd((int)a,(int)b);
          }
        }else{
            ll l=b-a;
            vector<int>v;
            for(int i=1;i*i<=l;i++){
                if(l%i==0){
                    v.push_back(i);
                    v.push_back(l/i);
                }
            }
            sort(v.begin(),v.end());
            for(int i=0;i<v.size();i++){
                if(v[i]>=a){
                    ll _a,_b;
                    _a=v[i];
                    _b=b+v[i]-a;
                    ans=(ll)_a*_b/(ll)__gcd((int)_a,(int)_b);
                    break;
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}