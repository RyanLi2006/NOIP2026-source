#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
inline ll power(int x,int y){
	if(y==0)return 1;
	if(y==1)return x;
	int p=power(x,y>>1)%mod,q=power(x,y&1);
	return p*p%mod*q%mod;
}
const int N=5005;
ll a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int _,T;
	for(cin>>_>>T;T--;){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
	}
}
