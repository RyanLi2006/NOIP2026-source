#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cc,t;
	cin>>cc>>t;
	while(t--){
		int a,b,ans=0x7f7f7f7f7f7f7f7f;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int c=a-b,sc=sqrt(c);
		for(int i=1;i<=sc;i++){
			if(c%i) continue;
			int aa=ceil(a*1.0/i)*i,bb=b+aa-a;
			ans=min(ans,aa/i*bb);
			aa=ceil(a*1.0/(c/i))*(c/i),bb=b+aa-a;
			ans=min(ans,aa/(c/i)*bb);
		}
		if(sc==0) cout<<a<<'\n';
		else cout<<ans<<'\n';
	}
	return 0;
}
