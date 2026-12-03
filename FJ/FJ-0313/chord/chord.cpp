#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x, int y){
	if(x%y==0){
		return y;
	}
	return gcd(y, x%y);
}
int lcm(int x, int y){
	return (x*y)/gcd(x, y);
}
int c, t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//ios::sync_stdio(false);
	//cin.tie(nullptr);
	cin>>c>>t;
	//cout<<gcd(10, 5);
	while(t--){
		int a, b;
		cin>>a>>b;
		if(b>a) swap(a, b);
		if(a == b){
			cout<<lcm(a, b)<<"\n";
			continue;
		}
		int jsq = gcd(a, b);
		a /= jsq;
		b /= jsq;
		int t = a-b;
		if(a-b == 1){
			cout<<a*b*jsq<<"\n";
			continue;
		}
		//cout<<t<<endl;
		if(t>b){
			int k = t/b;
			if(t%k == 0){
				t/=k;
			}
		}
		if(t == 1){
			cout<<lcm(a, b)*jsq<<"\n";
			continue;
		}
		//cout<<t<<"\n"<<a<<" "<<b<<"\n";
		int add = t-(a%t);
		a += add;
		b += add;
		cout<<lcm(a, b)*jsq<<"\n";
	}
	return 0;
} 
