#include<bits/stdc++.h>
using namespace std;

int c, t;
long long mod = 1e9 + 7;

long long Pow(long long a, long long b){
	if(b == 0) return 1;
	if(b == 1) return a % mod;
	long long x = Pow(a, b/2);
	if(b % 2 == 0) return (x * x) % mod;
	else return ((x * x) % mod * a) % mod;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		int n;
		long long p;
		cin >> n >> p;
		string s = "";
		for(int i=1; i<=n; i++){
			int a;
			cin >> a;
			s += (char)('0' + a);
		}
		queue<string> que;
		set<string> st;
		que.push(s);
		st.insert(s);
		long long ans = 0;
		while(que.size()){
			string f = que.front();
			que.pop();
			long long sm = 0;
			for(int i=1; i<=n; i++){
				int a = f[i-1] - '0';
				sm += a;
			}
			ans = (ans + Pow(p, sm)) % mod;
			for(int i=1; i<=n; i++){
				for(int j=i; j<=n; j++){
					for(int k=i; k<=j; k++){
						string ss = f;
						for(int a=i; a<=j; a++){
							ss[a-1] = (char)('0' + k);
						}
						if(!st.count(ss)){
							st.insert(ss);
							que.push(ss);
						}
					}
				}
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
