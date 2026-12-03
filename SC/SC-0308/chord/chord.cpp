#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;

int calc(int x){
	int xx=(x-a%x)%x;
	return (int)((__int128_t)(a+xx)*(b+xx)/x);
}

void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(__gcd(a,b)==a)return cout<<b<<"\n",void();
	int ans=LONG_LONG_MAX;
	for(int i=1;i*i<=b-a;i++)
		if((b-a)%i==0)ans=min({ans,calc(i),calc((b-a)/i)});
	cout<<ans<<"\n";
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}