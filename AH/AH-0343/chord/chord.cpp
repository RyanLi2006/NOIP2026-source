#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if (a>b)	swap(a,b);
		if (a==1)	cout<<b<<'\n';
		else if (a==b)	cout<<a<<'\n';
		else if (a<(b-a)/2){
			for(ll n=b/a;n;n--){
				ll t=b-n*a,k=n-1;
				if (t%k==0){
					cout<<b+t/k<<'\n';
					break;
				}
			}
		}else{
			ll c=b-a;
			ll t=ceil(a*1.0/c)*c;
			cout<<t*(t+c)/c<<'\n';
		}
	}
	return 0;
}
