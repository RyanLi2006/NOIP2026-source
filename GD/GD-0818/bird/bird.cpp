#include <bits/stdc++.h>
#define endl '\n'
#define lint long long
using namespace std;
const int P = 1e9+7;
const int N = 5005;

lint n,p;
int a[N];
int b[N];
bool t[N*N];

lint qPow(lint x,lint y){
	lint res = 1;
	while(y){
		if(y & 1) res = res * x % P;
		x = x * x % P;
		y = y / 2;
	}
	return res;
}

void dfs(int x){
	if(x > n){
		int cnt = 0;
		for(int i = 1; i <= n; i++)
			cnt += b[i];
		t[cnt] = true;
		return;
	}
	
	for(int i = (a[i]!=0); i <= n; i++){
		b[x] = i;
		dfs(x+1);
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
//	lint ans = 1;
//	for(int i = 2; i <= 16; i++){
//		ans *= i;
//		cout << ans << endl;
//	}

	int C,T;
	cin >> C >> T;
	while(T--){
		memset(t,0,sizeof(t));
		
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		lint ans = 0;
		if(C == 3){
			for(int i = n; i <= n*n; i++){
				ans = (ans + qPow(p,i)) % P;
			}
			cout << ans << endl;
			continue;
		}
		if(C == 4 || C == 5 || C == 12 ||  C == 13 ||  C == 20 || C == 21){
			for(int i = 0; i <= n*n; i++){
				ans = (ans + qPow(p,i)) % P;
			}
			cout << ans << endl;
			continue;
		}
		
		dfs(1);
		
		
		for(int i = 0; i <= n*n; i++){
//			cout << i << " " << t[i] << endl;
			ans = (ans + qPow(p,i) * t[i]) % P;
		}
		cout << ans << endl;
	}
	
	return 0;
}
