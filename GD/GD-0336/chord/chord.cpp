#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
bool isp(int x){
	if(x==0||x==1)
		return false;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)
			return false;
	}
	return true;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(isp(abs(a-b))){
			cout<<abs(a-b)*2<<'\n';
		}else{
			int ans=1e18;
			if(a>b)swap(a,b);
			for(int x=0;a+x<=b;x++)
				ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
			cout<<ans<<'\n';	
		}
	}
	return 0;
}

