#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
int c,t,a,b;
ll lcm(int x,int y){return 1ll*x*y/__gcd(x,y);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(cin>>c>>t;t--;){
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(b-a==1){
			cout<<1ll*a*b<<'\n';
			continue;
		}
		ll l=lcm(a,b),ans=l; 
		for(ll i=a+1;i<=l;++i)
			ans=min(ans,lcm(i,i-a+b));
		cout<<ans<<'\n';
	}
	return 0;
}