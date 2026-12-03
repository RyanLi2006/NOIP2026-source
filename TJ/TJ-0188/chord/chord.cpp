#include<bits/stdc++.h>
using namespace std;
void solve(){
	long long a,b,ans=1e18;
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	}
	const long long d=a-b;
	if(d==0){
		cout<<a<<"\n";
		return;
	}
	for(int i=1;i*i<=d;i++){
		if(d%i==0){//let k*i>=b;gcd(k*i,d)>=i
			long long u=i*ceil(double(b)/i);
			ans=min(ans,u*(u+d)/i);
			const long long ii=d/i;
			u=ii*ceil(double(b)/ii);
			ans=min(ans,u*(u+d)/ii);
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
