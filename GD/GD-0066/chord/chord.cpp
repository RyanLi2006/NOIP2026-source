#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,s,x,ans;
ll gcd(ll gcdx,ll gcdy) {
	if(gcdx<gcdy) swap(gcdx,gcdy);
	if(gcdy==0) return gcdx;
	return gcd(gcdy,gcdx%gcdy);
}
int main() {
//	scanf("%d%d",&c,&t);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a*b;
		s=b-a;
		for(ll i=0;i*i<=s;i++) {
//			cout<<i<<"!!!\n";
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			if(i&&s%i==0&&s/i>=a%s) {
				x=s/i-a%s;
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
		}
		cout<<ans<<"\n";
	}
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

*/
