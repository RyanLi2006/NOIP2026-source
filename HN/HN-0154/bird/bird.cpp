#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int c,T,n,p,ans;
int a[5005],pw[25000005];
int b[5005];
void poow(){
	pw[0] = 1;
	for(int i = 1; i <= n * n; i ++){
		pw[i] = pw[i - 1] * p;
		pw[i] %= mod;
	}
}
void check(){
	bool bb = 0,bbb = 1;
	for(int i = 1; i <= n; i ++){
		if(b[i] == i)bb = 1;
		if(b[i] != a[i])bbb = 0;
	}
	if(!bb && !bbb)return;
	for(int i = 1; i <= n; i ++){
		if(b[i] > i && b[i] != a[i]){
			for(int j = i + 1; j <= b[i]; j ++){
				if(b[j] <= i)return;
			}
		}
	}
	int sum = 0;
	for(int i = 1; i <= n; i ++)sum += b[i];
	ans += pw[sum];
	ans %= mod;
}
void dfs(int x){
	if(x > n){
		check();
		return;
	}
	if(a[x] == 0){
		b[x] = 0;
		dfs(x + 1);
	}
	for(int i = 1; i <= n; i ++){
		b[x] = i;
		dfs(x + 1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T --){
		ans = 0;
		cin>>n>>p;
		poow();
		for(int i = 1; i <= n; i ++)cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
}
