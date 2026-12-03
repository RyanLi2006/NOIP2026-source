#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <set>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
int n;
ll p;
const ll mo=1e9+7;
ll qpow(ll x,ll y){
	ll ans=1,tem=x;
	while(y){
		if(y&1){
			ans=ans*tem%mo;
		}
		tem=tem*tem%mo;
		y>>=1;
	}
	return ans;
}
int q[5010];
int a[5010];
ll ans=0;
void sol()
{
	int tem=0;
	for(int i=1;i<=n;i++) {
		tem+=a[i];
	}
	ans=(ans+qpow(p,tem))%mo;
}
void ddfs(int x){
	if(x>n){
		sol();
		return ;
	}
	for(int i=1;i<=n;i++){
		a[x]=i;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>q[i];
		}
		if(1<=op && op<=2){
			ddfs(1);
		}
	}
	return 0;
}

