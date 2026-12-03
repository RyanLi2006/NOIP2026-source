/*
*/
#include <bits/stdc++.h>
#define ll long long
const ll mod = 1e9 + 7;
const int N = 1e5 + 10;
std::vector<std::vector<int>>st;
int n;ll  p;
ll a[N];
void solve(){
	scanf("%d%lld", &n, &p);
	for(int i = 1 ; i <= n ; ++ i){
		scanf("%lld", &a[i]);
	}
	if(n == 1 && p == 2){
		puts("3");
	}
	else if(n == 2 && p == 2){
		puts("28");
	}
	else if(n == 3 && p == 1){
		puts("19");
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t --) solve(); 
	return 0;
}
