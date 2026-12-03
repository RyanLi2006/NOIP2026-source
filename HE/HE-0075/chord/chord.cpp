#include<bits/stdc++.h>
#define ll long long 
using namespace std;

int c, T;
ll a, b;
vector<ll> v; 
/*
原本：a*b/gcd(a, b) 
后来：(a+x)*(b+x)/gcd(a+x, b+x) 

17 27
10
20 30

9 10 90

999990000 1000000000
d=10000

90 100

如果 b==a+1, gcd 恒等于 1 

d>a
找到最小的 x 使得 a+x 是 b-a 的因子 
找到 b-a 的所有因子，二分查找第一个 >=a 的 

d<a
(a+x)%d==0
找到最小的 x 使得 a+x 是 b-a 的倍数 
注意到，此时 a+x+(b-a) 同样是 b-a 的倍数 
*/

void getv(ll d);
int getval();

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		ll ans=0;
		if(a>b) swap(a, b);
		if(a==b){
			cout << b << '\n';
			continue;
		}
//		if(b==a+1){
//			cout << 1ll*a*b << '\n' ;
//			continue;
//		}
		ll d=b-a;
		if(d>a){
			getv(d);
			int idx=getval();
			if(idx==-1) ans=a*b; // 没用（希望没用） 
			ans=b+v[idx]-a;
		}
		else {
			ll p=(a+d-1)/d;
			ll x=d*p-a;
			ans=1ll*(b+x)/d*(a+x); // /d放中间，放置越界 
		}
		cout << ans << '\n';
	}
	
	return 0;
}

int getval(){
	int l=0, r=v.size()-1, mid, ans=-1;
	while(l<=r){
		mid=(l+r)>>1;
		if(v[mid]>=a) ans=mid, r=mid-1;
		else l=mid+1;
	}
	return ans;
}

void getv(ll d){
	v.clear();
	ll sq=sqrt(d);
	for(int i=1 ; i<=sq ; i++){
		if(d%i==0){
			v.push_back(i);
			if(i!=d/i) v.push_back(d/i);
		}
	}
	sort(v.begin(), v.end());
	return ;
}
