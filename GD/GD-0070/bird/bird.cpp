#include <iostream>
#include <queue>
#include <set>
#define ull unsigned long long

using namespace std;

const int N=30,base=10007,mod=1e9+7;

int t,n,p,pw[N];
set<ull> st;

ull hsh(const vector<int> &s){
	ull v=0;
	for (auto x:s)
		v=v*base+x+1;
	return v;
}

void work(){
	cin>>n>>p;
	pw[0]=1;
	for (int i=1;i<=n;i++)
		pw[i]=1ll*pw[i-1]*p%mod;
	vector<int> a(n);
	for (int i=0;i<n;i++)
		cin>>a[i];
	st.clear();
	queue<vector<int>> q;
	q.push(a),st.insert(hsh(a));
	int ans=0;
	while (q.size()){
		vector<int> s=q.front();
		q.pop();
		int v=1;
		for (auto x:s)
			v=1ll*v*pw[x]%mod;
		ans=(ans+v)%mod;
		for (int l=1;l<=n;l++)
			for (int r=l;r<=n;r++)
				for (int x=l;x<=r;x++){
					vector<int> nw=s;
					for (int i=l;i<=r;i++)
						nw[i-1]=x;
					ull now=hsh(nw);
					if (!st.count(now))
						q.push(nw),st.insert(now);
				}
	}
	cout<<ans<<"\n";
}

int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>t>>t;
	while (t--)
		work();
	return 0;
}
