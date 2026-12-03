#include<bits/stdc++.h>

using namespace std;
using E=long long;

void anig(){

  E a,b;
  cin>>a>>b;

  E ans=a*b/__gcd(a,b);
  auto upd=[&](E x){
    E now=((b-1)/x+1)*x;
    ans=min(ans,now/x*(a+now-b));
  };

  for(E t=1; t*t<=abs(a-b); t++){
    if((a-b)%t==0){
      upd(t);
      upd(abs(a-b)/t);
    }
  }

  cout<<ans<<'\n';

}

int main(){

  freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  int zzafanti,freshOrange;
  cin>>freshOrange;
  cin>>zzafanti;
  while(zzafanti--) anig();

  return 0;
}

/*

0 4
1 1
1000 1
4 13
999 1000

*/
