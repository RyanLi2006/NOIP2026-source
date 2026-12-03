#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e9;
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	cin>>c>>T;while(T--){
		cin>>a>>b;int d=abs(a-b),ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=d;i++) if(d%i==0){
			int x=i-(a%i);
			//~ cerr<<i<<' '<<(a+x)<<' '<<b+x<<' '<<__gcd(a+x,b+x)<<'\n';
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,d));
			x=(d/i)-(a%(d/i));
			//~ cerr<<(d/i)<<(a+x)<<' '<<(b+x)<<' '<<__gcd(a+x,b+x)<<'\n';
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,d));
		}cout<<ans<<'\n';
	}
}
