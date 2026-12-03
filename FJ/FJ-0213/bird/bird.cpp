#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5005;
const int mod=1e9+7;

int id,T;
int n,p,a[maxn];

int qpow(int x,int y){
	int res=1;
	while(y>0){
		if(y&1){
			res=res*x%mod; 
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
		}
		cout<<n*qpow(2,n)%mod;
	}
	return 0;
}
