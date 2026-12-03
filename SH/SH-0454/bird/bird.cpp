#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
inline ll read(){
	ll x = 0,f = 1;
	char c = getchar();
	while((c < '0' || c > '9') && c != '-')c = getchar();
	if(c == '-')f = -1,c = getchar();
	while('0' <= c && c <= '9')x = x * 10 + c - 48,c = getchar();
	return x * f;
}
ll Te,_,n,p,res; 
ll l[11] = {1,2,3,1,1,2,2,1,1,1},r[11] = {1,2,3,2,2,3,3,3,3,3},x[11] = {1,2,3,1,2,2,3,1,2,3};
ll vis[10],chs[10],a[4],b[4],pw[15];
ll visi[99999]; 
void dfs(ll pos){
	rep(i,1,3)a[i] = b[i];
	rep(i,0,pos - 1){
		if(r[chs[i]] > n)continue;
		rep(j,l[chs[i]],r[chs[i]])a[j] = x[chs[i]];
	}
	if(!visi[a[1] * 36 + a[2] * 6 + a[3]]){
//		rep(i,1,3)cout << a[i] << " ";
//		cout << endl;
		res += pw[a[1] + a[2] + a[3]];
		res %= mod;
	}
	visi[a[1] * 36 + a[2] * 6 + a[3]] = 1;
	if(pos == 10){
		return; 
	}
	per(i,0,9){
		if(!vis[i]){
			vis[i] = 1;
			chs[pos] = i;
			dfs(pos + 1);
			chs[pos] = 0; 
			vis[i] = 0;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	Te = read(),_ = read();
	while(_--){
		n = read(),p = read();
		pw[0] = 1;
		rep(i,1,13)pw[i] = pw[i - 1] * p % mod;
		memset(visi,0,sizeof(visi));
		res = 0;
		rep(i,1,n)b[i] = read();
		dfs(0);
		cout << res << endl;
	}
	return 0;
}
/*
322ÎªÊ²Ã´¿É
123->333->322
*/ 
