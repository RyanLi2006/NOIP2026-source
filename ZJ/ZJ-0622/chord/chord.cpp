#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
ll c,t;
ll a,b,x,ans,minn=1e18;
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		minn=1e18;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll cur=__gcd(a,b);
		//cout<<cur<<endl;
		a=a/cur,b=b/cur;
		minn=a*b;
		//cout<<' '<<a<<' '<<b<<endl;
		if(a%b==0) cout<<a*cur<<endl;
		else if(a-b==1) cout<<a*b*cur<<endl; 
		else{
			x=a-b;
		//	cout<<x<<endl;
			for(int i=1;i*i<=x;i++){
				if(x%i==0){
				//	cout<<i<<' ';
					ll _a=(a/i+1)*i,_b=(b/i+1)*i;
					minn=min(_a/gcd(_a,_b)*_b,minn);
					_a=(a/(x/i)+1)*(x/i),_b=(b/(x/i)+1)*(x/i);
					minn=min(_a/gcd(_a,_b)*_b,minn);
				}
			}
			cout<<minn<<endl;
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
900000001 999999991
10999998900
*/