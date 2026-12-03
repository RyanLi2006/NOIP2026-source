#include<bits/stdc++.h>
using namespace std;

const int N = 1e4 + 5;
int c,t;
long long gcd(long long x,long long y){
	if (x == 0 || y == 0) return max(x,y);
	if (y > x) swap(x,y);
	return gcd(x % y,y);
}
long long p[N],cur = 0;
void f(int x){
	for (int i = 1;i * i <= x;i++){
		if (x % i == 0) p[++cur] = i,p[++cur] = x / i;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if (a < b) swap(a,b);
		f(a - b);
		long long ans = a * b / gcd(a,b);
		for (int i = 1;i <= cur;i++){
			int x = p[i] * (a / p[i] + 1),y = p[i] * (b / p[i] + 1);
			long long res = (long long)x * y / gcd(x,y);
			if (res < ans) ans = res;
			//cout<<x<<" "<<y<<" "<<res<<" "<<ans<<endl;
		}
		cout<<ans<<endl;
		for (int i = 1;i <= cur;i++) p[i] = 0;
		cur = 0;
	}
}
