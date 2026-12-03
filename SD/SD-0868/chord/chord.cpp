#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while (t--){
		int a,b;
		cin >> a >> b;
		if (a==b){
			cout << a << '\n';
			continue;
		}
		if (a<b){
			swap(a,b);
		}
		int ans=a*b/__gcd(a,b);
		int x=a-b,m,w;
		for (int i=1;i<=sqrt(x);i++){
			if (x%i==0){
				m=(b+i-1)/i;
				w=m*i-b;
				ans=min(ans,(a+w)*(b+w)/i);
				i=x/i;
				m=(b+i-1)/i;
				w=m*i-b;
				ans=min(ans,(a+w)*(b+w)/i);
				i=x/i;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}

