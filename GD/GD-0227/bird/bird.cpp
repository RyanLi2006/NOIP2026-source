/*
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5,mod = 1e9 + 7;
int a[N],b[N];
int n,p;
int qmi(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res = 1ll * res * a % mod;
		b >>= 1;
		a = 1ll * a * a % mod;
	}
	return res;
}
vector<int> v;
void chk(){
}
void dfs(int pos){
	if(pos > n){
		if(chk()){
			ll sum = 0;
			for(int i=1;i<=n;i++){
				sum += b[i];
			}
			res = (res + qmi(q,b[i])) % mod;
		return;
	}
	for(int i=1;i<=n;i++){
		b[pos] = i;
		ps[i].push_back({b[pos]})
		dfs(pos + 1);	
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
	}
	return 0;
}
