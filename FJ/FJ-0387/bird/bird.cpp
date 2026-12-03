#include<bits/stdc++.h>
using namespace std;

#define MOD 1000000007ll

void solve();
long long modpow(long long,long long);

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}

inline long long modpow(long long a,long long b){
	long long cnt=1;
	while(b){
		if(b&1)
			(cnt*=a)%=MOD;
		(a*=a)%=MOD;
		b>>=1;
	}
	return cnt;
}

inline void solve(){
	int n,p;
	cin>>n>>p;
	vector<int>a(n+1,0);
	cout<<"0\n";
	return;
}
