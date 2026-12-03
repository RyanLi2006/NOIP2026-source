#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
int gcd(int a,int b){
	while(b!=0){
		a%=b;
		swap(a,b);
	}
	return a;
}
int lcn(int a,int b){
	return a/gcd(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		int v=abs(a-b);
		if(v==0){
			cout<<a<<'\n';
			continue;
		}
		for(int i=1;i<=sqrt(v);i++){
			if(v%i==0){
				ans=min(ans,lcn((a-1)/i*i+i,(b-1)/i*i+i));
				ans=min(ans,lcn((a-1)/(v/i)*(v/i)+v/i,(b-1)/(v/i)*(v/i)+v/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
