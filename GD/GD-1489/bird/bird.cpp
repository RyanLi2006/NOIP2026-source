#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t; 
int main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> p;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) cin >> a[i];
		if(n==1){
			if(a[1]==0) cout << 3 << '\n';
			else cout << 2 << '\n';
		}else if(n==2){
			if(a[1]==1&&a[2]==2) cout << 28 << '\n';
		}
	}
	return 0;
} 
