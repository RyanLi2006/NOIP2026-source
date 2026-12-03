#include<bits/stdc++.h>
#define int long long
#define MUBIAO ios_base::sync_with_stdio(0);
#define APIO cin.tie(0);
#define mod 998244353
#define inf 1e18
#define frein freopen("chord.in","r",stdin);
#define freout freopen("chord.out","w",stdout);
#define pii pair<int,int>
#define popcount(x) __builtin_popcount(x)
using namespace std;
const int maxn=1e6+10;

int c,t,a,b,del,ans=inf;

void Solve(){
	cin>>a>>b;
	if(a==b)return (cout<<a<<endl),void();
	del=abs(a-b),ans=inf;
	for(int i=1;i*i<=del;i++){
		if(del%i!=0)continue;
		int p=del/i,aph=(p+a-1)/p,x=p*aph-a;
		ans=min(ans,(a+x)*(b+x)/p);
		p=i,aph=(p+a-1)/p,x=p*aph-a;
		ans=min(ans,(a+x)*(b+x)/p);
	}
	cout<<ans<<endl;
}

signed main(){
	frein freout
	MUBIAO APIO
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}

/*
Code by LovevoL,关注 LovevoL 谢谢喵

//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
//freopen(".in","r",stdin);
*/