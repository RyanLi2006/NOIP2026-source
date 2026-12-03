#include <bits/stdc++.h>
#define lol long long
using namespace std;
const lol inf=2e18;
int c,T;
lol a,b;
lol ans;
lol gcd(lol m,lol n){
  if(m<n) swap(m,n);
  while(n){
    lol tmp=n;
    n=m%n;
    m=tmp;
  }
  return m;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
  cin>>c>>T;
  if(c<=9||(13<=c&&c<=15)){
    while(T--){
      ans=inf;
      cin>>a>>b;
      if(a<b) swap(a,b);
      lol d=a-b;
      for(int x=0;x<=d;x++){
        ans=min(ans,(a+x)*(b+x)/gcd(a+x,d));
      }
      cout<<ans<<'\n';
    }
  }
  else if(10<=c&&c<=12){
    while(T--){
      cin>>a>>b;
      cout<<a*b<<'\n';
    }
  }
  else if(16<=c&&c<=18){
    while(T--){
      cin>>a>>b;
      if(a<b){swap(a,b);}
      lol d=a-b;
      lol k=(a+d-1)/d;
      lol x=k*d-a;
      cout<<min(a*b,k*(b+x))<<'\n';
    }
  }


  
	return 0;
}
