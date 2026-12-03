#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll s[100011];
const ll mod=1e9+7;
int n;
set<ull> q;
void dfs(int a[]) {
	ull ha=19;
	for(int i=1; i<=n; i++)ha=ha*19+a[i];
	if(q.count(ha)>0)return;
	int tot=0;
	for(int i=1; i<=n; i++)tot+=a[i];
	s[tot]++;
	q.insert(ha);
	int tp[18];
	for(int i=1; i<=n; i++) {
		for(int l=1; l<=i; l++) {
			for(int r=i; r<=n; r++) {
				memcpy(tp,a,sizeof(tp));
				for(int j=l; j<=r; j++)tp[j]=i;
				dfs(tp);
			}
		}
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T,c;
	cin>>c>>T;
	while(T--) {
		q.clear();
		memset(s,0,sizeof(s));
		int a[18],k;
		ll ans=0;
		cin>>n>>k;
		for(int i=1; i<=n; i++)cin>>a[i];
		dfs(a);
		ll bb=1;
		for(int i=0; i<=n*n; i++) {
			ans+=s[i]%mod*bb%mod;
			ans%=mod;
			bb=bb*k%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
