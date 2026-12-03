#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define min(a,b) (a<b?a:b)
const int maxn=1001;
int c,T,a,b;
ll get(const ll &x) {
	ll na=x+a,nb=x+b;
	return na*nb/__gcd(na,nb);
}
struct Node {
	int v,sum;
} p[maxn];
int cnt;
ll ans,m;
void dfs(const int &idx) {
	if(idx==cnt+1) {
		ll k=(a+m-1)/m;
		ans=min(ans,get(m*k-a));
		return;
	}
	ll tmpm=m;
	int sum=p[idx].sum;
	dfs(idx+1);
	for(int i=1; i<=sum; i++) {
		m*=p[idx].v;
		dfs(idx+1);
	}
	m=tmpm;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int d=b-a;
		cnt=0,ans=get(0);
		for(int i=2; i<=d/i; i++) {
			if(d%i!=0) continue;
			int sum=0;
			while(d%i==0) d/=i,sum++;
			p[++cnt]= {i,sum};
		}
		if(d!=1) p[++cnt]= {d,1};
		m=1,dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}