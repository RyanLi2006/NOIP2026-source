#include<bits/stdc++.h>
using namespace std;

void solve(){
	long long a,b;cin>>a>>b;
	if(a>b)swap(a,b);int d=b-a;
	long long ans=a*b/__gcd(a,b);
	if(a==b)ans=min(ans,a);
	else if(b%a==0)ans=min(ans,b);
	else if(d>=a){
		int mn=2e9;
		for(int i=1;i*i<=d;i++)
			if(d%i==0){
				if(i>=a)mn=min(mn,i);
				if(d/i>=a)mn=min(mn,d/i);
			}
		ans=min(ans,1ll*mn+d);
//		cout<<mn+d<<'\n';
//		cout<<2*d<<'\n';
	}else{
//		cerr<<10999998900%(10999998900-999999991+900000001)<<'\n';
//		cerr<<10999998900%(b-a)<<'\n';
//		cerr<<__gcd(a,b)<<' '<<b-a<<'\n',
//		cout<<1ll*a*b/__gcd(a,b)<<'\n';
		long long A=(long long)((a+d-1)/d)*d,B=(A-a)+b;	
//		cerr<<((int)((a+d-1)/d)+1)*d<<'\n';
//		ans=min(ans,1ll*A*B/__gcd(A,B));
		ans=min(ans,1ll*((int)((a+d-1)/d)+1)*A);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
