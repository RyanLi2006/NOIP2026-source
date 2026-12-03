#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1000005;
const int mod = 1000000007;
//bool aaa;
int ksm(int a,int b){
	int ans = 1;
	while(b){
		if(b&1)
			ans = (ans*a)%mod;
		a = (a*a)%mod;
		b >>= 1;
	}
	return ans;
}
int c,t,a[N],xz[N],ans,p,n;
map<unsigned int,bool> mp;
void dfs(int s,int l,int sum){
	if(s == n+1){
		int r = n;
//		cout << "   ]]] \n";
//		for(int i = 1;i <= n;i++)
//			cout << xz[i] << ' ';
//		cout << '\n';
		for(int i = n;i >= 1;i--){
			if(xz[i] == -1)
				r = i-1;
			if(xz[i] > r)
				return;
		}
		for(int i = 1;i <= n;i++){
			for(int j = i+1;j <= n;j++){
				bool flag = 0;
				for(int k = i;k <= j;k++){
					if(xz[k] == -1){
						flag = 1;
						break;
					}
				}
				if(!flag && xz[i] >= j && xz[j] <= i)
					return;
			}
		}
		unsigned int ceshi = 0;
		for(int i = 1;i <= n;i++){
			if(xz[i] == -1)
				ceshi = ceshi*131 + a[i];
			else
				ceshi = ceshi*131 + xz[i];
			
		}
		if(mp[ceshi])
			return;
		mp[ceshi] = 1;
//		cout << sum << '\n';
		ans = (ans+ksm(p,sum))%mod;
		return;
	}
//	cout << s << ' ' << l << '\n';
	xz[s] = -1;
	dfs(s+1,s+1,sum+a[s]);
//	if(s == 3){
//		cout << 33333 << ' ' << l << '\n';
//	}
	for(int i = l;i <= n;i++){
		xz[s] = i;
		dfs(s+1,l,sum+i);
	}
	return;
}
//bool bbb;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	system("fc bird.out bird2.ans");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
			cin >> a[i];
		dfs(1,1,0);
		cout << ans << '\n';
	}
//	cout << "Memory:" << (double)(&aaa-&bbb)/1024.0/1024.0 << " Mb\n";
	return 0;
}
/*
froepen
Just do it!
luogu id:Flynewcat
*/
