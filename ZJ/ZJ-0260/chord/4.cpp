#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,t;
int a,b,d;
vector<int> yinzi;


void solve(){
	cin >>a>>b;
	if(a==b){
		cout << a<<'\n';
		return;
	}
	if(a>b)	swap(a,b);
	d=abs(a-b);
//	cout <<d<<endl;
	yinzi.clear();
	for(int i=1;i<=d;i++){
//		if(i==400000)
//			cout << d%i<<endl;
		if(d%i==0){//i
			if(i>=a){
				cout << d+i<<endl;
				return;
			}
		}
	}
	cout << 1ll*a*b*__gcd(a,b)<<endl;
}

signed main(){
	freopen("1.in","r",stdin);
	freopen("1.out","w",stdout);
	
	cin >> c>>t;
	while(t--){
		solve();
	}
}