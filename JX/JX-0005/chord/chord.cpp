/*
uid=305928

No lyrics here(laugh)

Kaze no Kami bless you!  RP++
*/

#include<bits/stdc++.h>
#define int long long
using namespace std;

//Orange / Yellow
void solve(){
  int a,b;cin>>a>>b;
  if (a==b){
    cout<<a<<"\n";
  }
  else{
    int d=abs(a-b),ans=a*b;
    for (int i=1;i*i<=d;i++){
      if (d%i==0){
	int x=(i-a%i)%i;
	ans=min(ans,(a+x)*(b+x)/i);
        int j=d/i;
	x=(j-a%j)%j;
	ans=min(ans,(a+x)*(b+x)/j);
      }
    }
    cout<<ans<<"\n";
  }
}

signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);

  ios::sync_with_stdio(0);//Aya Speed
  cin.tie(0);

  int c,t;cin>>c>>t;
  while (t--)solve();
  return 0;
}
