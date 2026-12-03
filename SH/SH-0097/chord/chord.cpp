#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=2e18;
int c,t,a,b,ans;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
	  cin>>a>>b; ans=inf;
	  if(a<b) swap(a,b);
	  if(a==b||a%b==0){
	    cout<<a<<'\n';
	    continue;
	  }
	  if(a-b==1){
	    cout<<a*b<<'\n';
	    continue;
	  }
	  int ka=ceil(a*1.0/(a-b)),xa=(a-b)*ka-a;
	  ans=min(ans,(a+xa)*(b+xa)/__gcd(a+xa,a-b));
	  int kb=ceil(b*1.0/(a-b)),xb=(a-b)*kb-b;
	  ans=min(ans,(a+xb)*(b+xb)/__gcd(b+xb,a-b));
	  for(int i=2;i<=sqrt(a-b);i++){
	    if((a-b)%i!=0) continue;
	    int x=(a-b)/i;
	    if(x<b) continue; x-=b;
	    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	    x=(a-b)/x;
	    if(x<b) continue; x-=b;
	    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	  }
	  cout<<ans<<'\n';
	  continue;
	}
	return 0;
}