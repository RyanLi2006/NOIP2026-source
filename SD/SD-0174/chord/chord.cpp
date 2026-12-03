#include <bits/stdc++.h>
#define int long long
using namespace std;
int cc,t;
int a,b,c;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		c=a-b;
		int ans=1e18;
		for(int i=1;i<=sqrt(c);i++){
			if(c%i==0){
				int aa=(a+i-1)/i;
				aa*=i;
				ans=min(ans,(aa-c)*aa/i);
				int ii=c/i;
				aa=(a+ii-1)/ii;
				aa*=ii;
				ans=min(ans,(aa-c)*aa/ii);	
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

