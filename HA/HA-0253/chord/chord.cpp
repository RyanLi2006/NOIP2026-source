#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int c,t,a,b;
ull get(int d) {
	int cnt=(a%d ? d-a%d : 0);
	return 1ull*(a+cnt)*(b+cnt)/d;
}
void solve() {
	cin>>a>>b;
	if (a==b)
	{
		cout<<a<<'\n';
		return ;
	}
	if (a>b) swap(a,b);
	int k=b-a;
	ull ans=4e18;
	for (int i=1;i*i<=k;i++)
	{
		if (k%i==0) ans=min(ans,min(get(i),get(k/i)));
	}
	cout<<ans<<'\n';
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while (t--) solve();
	return 0;
} 
