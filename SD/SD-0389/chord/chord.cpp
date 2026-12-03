#include <bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
using namespace std;

int a,b,t,ans;

inline void calc(int x){
	int aa=((a-1)/x+1)*x,bb=((b-1)/x+1)*x;
	ans=min(ans,aa*bb/__gcd(aa,bb));
}


signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T; cin>>c>>T;
	while(T--){
		ans=0x7f7f7f7f7f7f7f7f;
		cin>>a>>b;
		t=abs(a-b);
		if(t==0){
			cout<<a<<'\n';
			continue;
		}
		for(int i=1;i*i<=t;i++)
			if(t%i==0) calc(i),calc(t/i);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
a+x b+x
最小
公倍数最小
t<=100 1e9 
*/
