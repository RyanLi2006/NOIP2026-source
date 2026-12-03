#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int maxn=5e3+5;
const int mod=1e9+7;
const int base=325325325;
int n,p,a[maxn];
set<int> s;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
}
void dfs(){
	
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	
}
signed main(){
	
	return 0;
}
