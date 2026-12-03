#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i = (a);i <= (b);i++)
#define per(i,a,b) for(int i = (a);i >= (b);i--)

using namespace std;

bool ST63D;

void solve(){
}

bool ED63D;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	cerr << "Time:" << (double)clock() / CLOCKS_PER_SEC << "s\n";
	cerr << "Memory:" << abs(&ST63D - &ED63D) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

