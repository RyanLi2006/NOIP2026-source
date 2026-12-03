#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)

using namespace std;
const int N=1e5+5;
long long a,b;
int q[N],tot;

void init(long long d){
	tot=0;
	rep(i,1,sqrt(d))
		if(d%i==0){
			q[++tot]=i;
			q[++tot]=d/i;
		}
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	long long d=b-a;
	init(d);
	long long ans=0;
	rep(i,1,tot){
		long long ta=a,tb=b;
		if(a%q[i]!=0){
			long long x=q[i]-a%q[i];
			ta+=x;tb+=x;
		}
		if(i==1)ans=ta*tb/q[i];
		else ans=min(ans,(ta*tb/q[i]));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int TEST=1,c=0;
	cin>>c>>TEST;
	while(TEST--)
		solve();
	return 0;
}
