#include<bits/stdc++.h>
using namespace std;

long long a,b;

vector<long long>vs;

long long get_num(long long a,long long b) {
	long long w=a/b;
	if(b*w==a) return w;
	else return w+1;
}

void solve() {
	cin>>a>>b;
	if(b>a) swap(a,b);
	if(a==b) {
		cout<<a<<"\n";
		return ;
	}
	long long d=a-b;
	vs.clear();
	
	for(long long t=1;t*t<=d;t++) {
		if(d%t==0ll) vs.push_back(t);
		if(d%t==0ll && d/t!=t) vs.push_back(d/t); 
	}
	
	long long ans=0x3f3f3f3f3f3f3f3f;
	
	for(long long t:vs) {
		long long c=d/t;
		long long k=get_num(b,c);
		ans=min(ans,1ll*c*t*k+1ll*c*k*k);
	}
	cout<<ans<<"\n";
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		solve();
	}
	return 0;
}
