#include <iostream>
#include <stdio.h>
using namespace std;
typedef long long ll;
ll a,b,ans,l,r,mid,c,t;
ll gcd(ll a,ll b){
	if (b==0){
		return a;
	}
	return gcd(b,a%b);
}
bool check(ll x){
	if ((a+x)*(b+x)/gcd(a+x,b+x)<=ans){
		return true;
	}
	else{
		return false;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t){
		cin >> a >> b;
		r=(a*b)/gcd(a,b); l=0;
		ans=r;
		while (l<=r){
			mid=(l+r)/2;
			if (check(mid)){
				l=mid+1;
				ans=(a+mid)*(b+mid)/gcd(a+mid,b+mid);
			}else{
				r=mid-1;
			}
		}
		cout << ans << '\n';
		t--;
	}
	return 0;
} 
