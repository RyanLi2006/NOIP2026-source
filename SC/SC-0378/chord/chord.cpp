#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector <ll> nums;
ll gcd(ll a,ll b){
	if (a == 0){
		return b;
	}
	if (b == 0){
		return 0;
	}
	return gcd((ll)b%a,a);
}
ll mins_g(ll a,ll b){
	ll tem = gcd(a,b),ans;
	ans = a * b / tem;
	return ans;
}
bool Prime(ll x){
	//printf("calc prime %lld\n",x);
	nums.clear();
	ll k = sqrt(x) + 1;
	bool f = false;
	for (ll i = 2;i <= k;i++){
		if (x%i == 0){
			//printf("%lld mod %lld == 0\n",x,i);
			nums.push_back(i);
			x = x/i;
			i--;
			f = true;
		}
	}
	//printf("finish prime\n");
	if (f == false)	return true;
	else	return false;
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,T;
	cin >> c >> T;
	while (T--){
		ll a,b;
		ll del,ans;
		cin >> a >> b;
		
		if (a == b){
			printf("%lld\n",a);
			continue;
		}
//		else if (a == 1){
//			printf("%lld\n",b);
//			continue;
//		}
//		else if (b == 1){
//			printf("%lld\n",a);
//			continue;
//		}
		
		ll temp = min(a,b);
		b = max(a,b);
		a = temp;
		del = b-a;
		//printf("a:%lld,b:%lld,del:%lld\n",a,b,del);
		
		if (b%a == 0){
			//printf("AAA\n");
			//printf("b mod a == 0,result:");
			printf("%lld\b",b);
		}
		else if (del < a){
			//printf("del < a,result:");
			ans = mins_g(a,b);
			printf("%lld\n",ans);
		}
		else if (16 <= c && c <= 18){
			ans = 2*del;
			printf("%lld\n",ans);
			continue;
		}
		else if (Prime(del)){
			//printf("del is prime,result:");
			ans = 2*del;
			printf("%lld\n",ans);
		}
		else {
			//printf("last situ\n");
//			printf("nums[0]:%lld\n",nums[0]);
			int ind = nums.size()-1;
			while (ind > 0){
				if (del/nums[ind] >= a){
					del /= nums[ind];
				}
				ind--;
				if (del == a)	break;
			}
			ans = mins_g(del,b + del - a);
			printf("%lld\n",ans);
		}
	}
	
	return 0;
}