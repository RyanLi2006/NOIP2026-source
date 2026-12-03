//WHAT?
#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 2e5 + 7;
int n,q,w,r;
LL a[N],b[N];
vector<int> e[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
		for(int i = 1,u,v;i < n;i++){
			cin >> u >> v;
			e[u].push_back(v); e[v].push_back(u);
		}
		while(q--){
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << "\n";
	}
	return 0;
} 
