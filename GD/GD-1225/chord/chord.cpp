#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll a,b;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll t=b-a;
		ll ans=a*b/__gcd(a,b);
		ll mb;
		if(t!=0&&a<=t){
			mb=2e18;
			for(ll i=1;i*i<=t;i++){
				if(t%i==0){
					if(i>=a)mb=min(mb,i);
					if(t/i>=a)mb=min(mb,t/i);
				}
			}
			mb=mb-a;
			ans=min(ans,b+mb);
		}else if(t!=0&&a>t){
			ll l=1,r=a+1,mid;
			while(l+1<r){
				mid=(l+r)/2;
				if(t*mid>=a)r=mid;
				else l=mid;
			}
			mb=t*r-a;
			a+=mb,b+=mb;
			ans=min(ans,a*b/__gcd(a,b));
		}
		cout<<ans<<"\n";
	}
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/
