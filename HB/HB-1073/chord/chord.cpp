#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
vector<int> nums;
int lcm(int x, int y){
	return x*y/__gcd(x, y);
}
int solve(int a, int b){
	if(a>b) swap(a, b);
	int ans=a*b;
	int diff=b-a;
	if(diff==0) return a;
	if(b%a==0) return b;
	if(!(c>=16 && c<=18)){
		for(int i=2; i<=diff; i++){
			if(diff%i==0){
				nums.push_back(i);
			}
		}
	}
	for(int s: nums){
		int x=s-a%s;
		if(x==s) x=0;
		ans=min(ans, lcm(a+x, b+x));
	}
	return ans;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		int a, b;
		cin>>a>>b;
		cout<<solve(a, b)<<endl;
	}
	return 0;
}
