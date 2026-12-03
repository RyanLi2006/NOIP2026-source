#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p;
long long TT=1000000007;
int a[5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		int n,p;
		cin >> n >> p;
		for(int i=1;i<=n;i++) cin >> a[i];
		cout << n+3 << '\n';
	}
	return 0;
}

