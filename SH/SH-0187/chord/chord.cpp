#include<bits/stdc++.h>

using namespace std;

long long lcm(long long a, long long b){
	return a*b/__gcd(a,b);
}

bool Check(long long mul, long long a, long long b){
	long long diff = b-a;
	if((b-mul*a)%(mul-1) != 0)
		return 0;
	long long x = (b-mul*a)/(mul-1);
	if(x < 0)
		return 0;
	return 1;
}

long long solve(long long a, long long b){
	if(a > b) swap(a,b);
	if(a == b) return b;
	if(b%a==0) return b;
	long long ans = lcm(a,b);
	long long diff = b-a;
	long long l = 2, r = diff, bin_ans = -1;
	// get a n-times diff if available
	while(l <= r){
		long long mid = l+r>>1;
		if(Check(mid,a,b))
			bin_ans = mid, l = mid + 1;
		else
			r = mid - 1;
	}
	// bin_ans - mul times
//	cout << bin_ans << ' ';
	if(bin_ans != -1){
		long long x = (b-bin_ans*a)/(bin_ans-1);
	//	cout << x << ' ';
		ans = min(ans,lcm(a+x,b+x));
	}
	// get a gcd of x, S.T. x is a factor of diff
	vector<int> factors;
	for(int i = 1; i*i <= diff; i ++){
		if(diff%i == 0){
			factors.push_back(i);
			if(i*i != diff)
				factors.push_back(diff/i);
		}
	}
	for(auto y: factors){
		long long x = y-a%y;
		ans = min(ans,lcm(a+x,b+x));
	}
	return ans;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T; cin >> c >> T;
	
	while(T --){
		long long a,b; cin >> a >> b;
		cout << solve(a,b) << '\n';
	}
	
	return 0;
} 
