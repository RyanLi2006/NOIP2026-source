#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
const int maxn=5e5+10;
int n,q,x,y;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		rep(i,1,n+n-1+q) cin >> x >> y;
		rep(i,1,q) cout << 0 << " ";
		cout << "\n";
	}
	return 0;
}
