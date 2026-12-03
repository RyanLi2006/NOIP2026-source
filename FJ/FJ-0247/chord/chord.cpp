#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
		}else if(a-b==1){
			cout<<a*b<<'\n';
		}else{
			int ans=1e18;
			int up=0;
			if(a<=1000&&b<=1000)up=1e4;
			else up=1e6;
			for(int i=0;i<=up;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<'\n';
		}
	}
	return 0;
}
