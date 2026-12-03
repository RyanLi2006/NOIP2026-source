#include<bits/stdc++.h>
using namespace std;
map<int,bool>m;
int s;
int c,t,n,p,a,cnt;
void dfs(int ss){
	if(m[ss])return;
	m[ss]=1;
	cnt++;
	for(int x = 1;x <= n;x ++){
		int st = ss%(10*(n-x));
		int st1 = ss/(10*(n-x+1));
		dfs(st+st1*(10*(n-x+1))+x*(10*(n-x)));
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		cnt = 0;
		for(int i = 0;i <= n;i ++)
			for(int j = 0;j <= n;j ++)
				for(int z = 0;z <= n;z ++)
					m[i*100+j*10+z]=0;
			
		for(int i = 0;i < n;i ++)cin >> a,s*=10,s+=a;
		//cout << s << "\n";
		dfs(s);
		cout << cnt << "\n";
	}
	return 0;
}

