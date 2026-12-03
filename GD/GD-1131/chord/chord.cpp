#include<bits/stdc++.h>
#define LL long long
#define P(i,s,t) for(int i=(s);i<=(t);++i)
#define S(i,s,t) for(int i=(t);i>=(s);--i)
using namespace std;
LL a,b,aa,bb,c,cc,ans;
void solve(){
	cin>>a>>b,ans=a*b;
	if(a>b) a^=b^=a^=b;
	c=b-a;
	if(!c){cout<<a<<'\n'; return ;}
	for(LL i=1;i*i<=c;++i) if(c%i==0){
		cc=i;
		aa=(a-1)/cc+1,bb=(b-1)/cc+1;
		ans=min((__int128)ans,(__int128)aa*bb*cc);
		cc=c/i;
		aa=(a-1)/cc+1,bb=(b-1)/cc+1;
		ans=min((__int128)ans,(__int128)aa*bb*cc);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
