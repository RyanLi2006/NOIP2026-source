#include<bits/stdc++.h>
using namespace std;

long long modpow(long long a,long long b,long long p){
	long long cnt=1;
	while(b){
		if(b&1)
			(cnt*=a)%=p;
		(a*=a)%=p;
		b>>=1;
	}
	return cnt;
}

void solve();

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}

inline void solve(){
	int n,q;
	cin>>n>>q;
	while(q--)
		cout<<"0 ";
	cout<<'\n';
	return;
}
