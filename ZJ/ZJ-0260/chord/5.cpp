#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,t;
int a,b,d;
vector<int> yinzi;

bool isprime(int x){
	if(x==1)	return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)	return 0;
	}
	return 1;
}

void solve(){
	cin >>a>>b;
	if(__gcd(a,b)==a||__gcd(a,b)==b){
		cout << 1ll*a*b/__gcd(a,b)<<endl;
		return;
	}
	if(a>b)	swap(a,b);
	d=abs(a-b);
	if(isprime(d)){
		cout << "prime"<<endl;
		long long ans=1ll*a*b/__gcd(a,b);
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
	yinzi.clear();
	long long ans=1ll*a*b/__gcd(a,b);
	for(int i=1;i<=d;i++){
//		if(i==400000)
//			cout << d%i<<endl;
		if(d%i==0){//i
			if(i>=a){
				cout << "yingshu:"<<i<<endl;
				if(ans>d+i)
					cout << d+i<<endl;
				else
					cout << ans<<endl;
				return;
			}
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