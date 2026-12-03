#include <bits/stdc++.h>
using namespace std;
constexpr int mod=1e9+7;
int fact[50010],a[50010];
int main(){
	int c,t;
	cin>> c >> t;
	fact[0]=1;
	for(int i=1;i<=20;++i){
		fact[i]=1ll*fact[i-1]*i%mod;
	}
	while(t--){
		int n,p;
		cin >> n >> p;
		for(int i=1;i<=n;++i){
			cin >> a[i];
		}
		
	}
	return 0;
}
