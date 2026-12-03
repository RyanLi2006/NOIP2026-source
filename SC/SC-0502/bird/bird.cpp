#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e5 + 10;
const int base = 13131;
const int mod = 1e9 + 7;
int c,t,n,p,a[N];

int get(vector<int> now){
	int ret = 0;
	for(int i = 1;i <= n;i++) {
		ret = (ret * base + now[i]) % mod;
	}
	return ret;
}
int ANS = 0;
map<int,bool> mp;

int qp(int a,int b) {
	int ret = 1;
	while(b) {
		if(b & 1) ret = (ret * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return ret;
}

void calc(vector<int> now) {
	int sum = 0;
	for(int i = 1;i <= n;i++) {
		sum += now[i];
	}
	ANS = (ANS + qp(p,sum)) % mod;
}

void dfs(vector<int> now) {
	int hsh = get(now);
	if(mp.count(hsh)) return;
	mp[hsh] = 1;
//	cout<<"\nff";
//	for(int i = 1;i <= n;i++) cout<<now[i]<<" ";
	calc(now);vector<int> tmp;
	tmp.resize(n+4);
	for(int x = 1;x <= n;x++) {
		for(int l = 1;l <= x;l++) {
			for(int r = x;r <= n;r++) {
				for(int s = l;s <= r;s++) {
					tmp[s] = now[s];now[s] = x;
				}
				dfs(now);
				for(int s = l;s <= r;s++) {
					now[s] = tmp[s];
				}
			}
		}
	}
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		vector<int> now;now.resize(n+4);
		for(int i = 1;i <= n;i++) {
//			cout<<'g';
			cin>>a[i];now[i] = a[i];
		}
//		cout<<"gre";
		mp.clear();
		ANS = 0;
		dfs(now);
		cout<<ANS<<"\n";
	}
	return 0;
}
