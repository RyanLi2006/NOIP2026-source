#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int mod=998244353;

int t,a,b,z;
ll ans;

int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  for(cin>>t,cin>>t;t--;){
    cin>>a>>b;
    if(a==b){
      cout<<a<<'\n';
      continue;
    }
    z=abs(a-b);
    ans=1ll*a*b/__gcd(a,b);
    for(int i=1,j;i*i<=z;i++){
      if(z%i==0){
        ans=min(ans,1ll*((a+i-1)/i)*((b+i-1)/i)*i);
        j=z/i;
        ans=min(ans,1ll*((a+j-1)/j)*((b+j-1)/j)*j);
      }
    }
    cout<<ans<<'\n';
  }
  return 0;
}