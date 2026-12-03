#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

int cnt;
ll d[100005];

void solve(){
	ll a, b;
	cin >> a >> b;
	if(a>b)swap(a,b);
	ll m = b-a;
	if(m==0){
		cout << a << "\n";
		return;
	}
	ll ans;
	if(m<=a){
		ans = (a/m)*m;
		if(ans<a)ans+=m;
	}else{
		ans = a;
		cnt = 0;
		for(int i=1;i*i<=m;i++){
			if(m%i!=0)continue;
			d[++cnt] = i;
			if(i*i!=m)d[++cnt] = m/i;
		}
		sort(d+1,d+cnt+1);
		//For(i, 1, cnt)cout << d[i] << " ";
		//cout << "\n";
		int id = lower_bound(d+1,d+cnt+1,a)-d;
		ans = d[id];
		//cout << ans << " ";
	}
	//cout << ans << " " << ans+m << "\n";
	cout << (ans+m)*ans/__gcd(ans+m,ans) << "\n";
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--)solve();
	return 0;
}
