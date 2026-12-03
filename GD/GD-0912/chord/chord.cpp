#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a,IM=b;i<=IM;i++)
#define endl '\n'
using namespace std;
using ll=long long;


void solve () {
	ll a,b; cin>>a>>b;
	ll d=abs(a-b);
	if(b%a==0) {
		cout<<b<<endl;
		return ;
	}
	if(a>b) swap(a,b);
	if(d>a) {
		vector<ll> ve;
		for(int i=1;(ll)i*i<=d;i++) if(d%i==0) ve.push_back(i),ve.push_back(d/i);
		sort(ve.begin(),ve.end());
		ll fd=*lower_bound(ve.begin(),ve.end(),a);
		cout<<b+fd-a<<endl;
	} 
	else {
		ll x=(a+d-1)/d,y=(b+d-1)/d;
		cout<<x*y*d<<endl;
	}
}
int main() {
	
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t; while(t--) 
	solve();
	
	return 0; 
}

/*
假设 b 为较大的 
当 a 到达 k(b-a) 时，b 到达 (k+1)(b-a) 
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
