#include <bits/stdc++.h>
using namespace std;
#define int long long

#define fi first
#define se second
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define mkp make_pair
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
#define vsz(x) (int)x.size()
#define vall(x) x.begin(),x.end()
#define ll long long
#define ull unsigned long long

bool MemoryST;

void Mainsolve() {
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) {
		cout<<a<<"\n"; return ;
	} 
	int g=b-a;
	int ans=a*b;
	for(int i=1;i*i<=g;++i) if(g%i==0) {
		int p=((a+i-1)/i);
		ans=min(ans,(ll)(p*(i*p+g)));
		int j=(g/i);
		p=((a+j-1)/j);
		ans=min(ans,(ll)(p*(j*p+g)));
	}
	cout<<ans<<"\n";
}

bool MemoryED;
signed main() {
//	system("C:\\Windows\\System32\\fc.exe chord6.ans chord.out"); exit(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cerr<<fixed<<setprecision(6)<<(&MemoryST-&MemoryED)/1024.0/1024.0<<"MB\n";
	
	int T=1; cin>>T>>T;
	while(T--) Mainsolve();
	
	cerr<<"\n"<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";
	return 0; 
}
