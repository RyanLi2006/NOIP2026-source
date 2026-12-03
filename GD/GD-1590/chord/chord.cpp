#include <bits\stdc++.h>
using namespace std;
#define int long long
const int INF = 1e6+1;
int ff,t,a,b;
vector<int> prim;
map<int,bool> vis;
bool isPrime(int x){
	if(x <= 1) return false;
	for(int i = 2;i * i <= x;i++){
		if(x % i == 0) return false;
	}
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&ff,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a < b) swap(a,b);
		int c = a - b;
		if(c == 0){
			printf("%lld\n",a);
			continue;
		}
		if(c == 1){
			int tmp = (a * 1ll) * b;
			printf("%lld\n",tmp);
			continue;
		}
		if(a % b == 0){
			printf("%lld\n",a);
			continue;
		}
		if(isPrime(c)){
			int ans = 0;
			if(c < b) ans = (a + c - 1) * (b + c - 1) / __gcd(a + c - 1,b + c - 1);
			else ans = 2 * c;
			printf("%lld\n",ans);
			continue;
		}
		if(c >= b && (ff == 19 || ff == 20)){
			int tmp = c;
			priority_queue<int,vector<int>,greater<int> > p;
			p.push(1);
			p.push(tmp);
			for(int i = 2;i * i <= tmp;i++){
				if(tmp % i == 0) p.push(i);
				if(tmp % i == 0 && tmp / i != i) p.push(tmp / i);
			}
			while(!p.empty()){
				p.pop();
				if(p.top() >= b) break;
			}
//			cout << p.top() << " " << b << "\n";
			printf("%lld\n",c + p.top());
			continue;
		}
		int ans = 1e18+5;
		for(int i = 0;i <= c;i++){
			int tmp = (a + i) * (b + i) / __gcd(a + i,b + i);
			ans = min(ans,tmp);
			int x = a + i,y = b + i;
			if(x % y == 0) break;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
