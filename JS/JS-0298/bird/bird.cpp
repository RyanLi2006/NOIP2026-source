#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int c,t,n,p;
int qpow(int base,int exp){
	int res=1;
	while (exp){
		if (exp&1) res=res*base%mod;
		base=base*base%mod;
		exp>>=1;
	}
	return res;
}
int encode(vector<int> a){
	int res=0;
	for (int i:a) res=res*(n+1)+i;
	return res;
}
vector<int> decode(int c){
	vector<int> r;
	while (c){
		r.push_back(c%(n+1));
		c/=(n+1);
	}
	while (r.size()<n) r.push_back(0);
	reverse(r.begin(),r.end());
	return r;
}
int bfs(int a){
	vector<bool> ok(qpow(n+1,n),false);
	queue<int> q;
	q.push(a);
	while (!q.empty()){
		int u=q.front();
		q.pop();
		if (ok[u]) continue;
		ok[u]=true;
		for (int i=1;i<=n;i++)
			for (int l=1;l<=i;l++)
				for (int r=i;r<=n;r++){
					vector<int> seq=decode(u);
					for (int j=l;j<=r;j++)
						seq[j-1]=i;//to 0-index
					int nc=encode(seq);
					if (!ok[nc]) q.push(nc);
				}
	}
	int res=0;
	for (int i=0;i<qpow(n+1,n);i++){
		if (ok[i]){
			vector<int> seq=decode(i);
			int sum=0;
			for (int j:seq) sum+=j;
			(res+=qpow(p,sum))%=mod;
		}
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> p;
		vector<int> a;
		for (int i=0,x;i<n;i++){
			cin >> x;
			a.push_back(x);
		}
		cout << bfs(encode(a)) << endl;
	}
	return 0;
}
