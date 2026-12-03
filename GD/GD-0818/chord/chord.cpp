#include <bits/stdc++.h>
#define endl '\n'
#define lint long long
using namespace std;
const lint INF = 1e9;
const int N = 1e7;
const int M = 1e6;

lint a,b;
lint cntP,prime[M+5];
bool tick[M+5];

int gcd(int x,int y){
	if(y == 0) return x;
	return gcd(y,x%y);
}

lint lca(lint x,lint y){
	return x*y/gcd(max(x,y),min(x,y));
}

lint cal(lint x,lint k){
	return (x/k+1)*k;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	for(lint i = 2; i <= M; i++){
		if(!tick[i]){
			prime[++cntP] = i;
			for(int j = i*2; j <= M; j+=i)
				tick[j] = true;
		}
	}
	
//	for(int i = 1; i <= cntP; i++)
//		cout << prime[i] << " ";
//	cout << endl;
	
//	cout << lca(6767,67) << endl;
	
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> a >> b;
		
		if(a < b) swap(a,b);
		if(a == b || a % b == 0){
			cout << a << endl;
			continue;
		}
		if(a == b+1){
			cout << a*b << endl;
			continue;
		}

		lint c = a-b;
		if(b >= c){
			lint k = 1;
			lint ans = lca(a,b);
			for(int i = 1; i <= cntP; i++){
//				if(prime[i]*2 >= a) break;
//				lint pk = 1;
				while(cal(a,k*prime[i])-a == cal(b,k*prime[i])-b){
					k *= prime[i];
					ans = min(ans,lca(cal(a,k),cal(b,k)));
//					cout << k << endl;
				}
			}
//			cout << "qwq" << endl;
//			cout << k << " ";
//			cout << cal(a,k) << " " << cal(b,k) << endl;
			cout << ans << endl;
			continue;
		}
		lint ans = lca(a,b);
		for(lint i = 1; i*i <= c; i++){
			if(c % i == 0){
				if(i >= b)
					ans = min(ans,a+(i-b));
				if(c / i >= b)
					ans = min(ans,a+(c/i-b));
			}
		}
		cout << ans << endl;
	}
	
	return 0;
}
