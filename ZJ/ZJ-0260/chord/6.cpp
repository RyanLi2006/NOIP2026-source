#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,t;
int a,b,d;

long long mygcd(long long a,long long b){
	if(b==0)	return a;
	return mygcd(b,a%b);
}

bool isprime(int x){
	if(x==1)	return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)	return 0;
	}
	return 1;
}

void solve(){
	cin >>a>>b;
	if(mygcd(a,b)==a||mygcd(a,b)==b){
		cout << 1ll*a*b/mygcd(a,b)<<endl;
		return;
	}
	if(a>b)	swap(a,b);
	d=abs(a-b);
	if(isprime(d)){
//		cout << "prime"<<endl;
		long long ans=1ll*a*b/mygcd(a,b);
		if(1>=a){
			ans=min(ans,d+1);
		}
		if(d>=a){
			ans=min(ans,d+d);
		}
		cout << ans<<endl;
		return;
	}
//	cout <<d<<endl;
	long long ans=1ll*a*b/__gcd(a,b);
	for(int i=1;i<=d;i++){
//		if(i==400000)
//			cout << d%i<<endl;
		if(d%i==0){//i
			long long x=((a+i-1)/i)*i;
			long long y=x+d;
			long long res=(x*y)/mygcd(x,y);
			if(res<ans)	ans=res;
		}
	}
	cout << ans<<endl;
	return;
}

signed main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	
	cin >> c>>t;
	while(t--){
		solve();
	}
}