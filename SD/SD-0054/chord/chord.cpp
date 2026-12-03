#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b;

signed main(){
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		int d=a-b,g=__gcd(a,b);
		int ans=a/g*b;
		for(int i=1;i*i<=d;i++){
			if(d%i!=0)continue;
			int now=i,aa,bb;
			if(a%now==0)aa=a;
			else aa=(a/now+1)*now;
			if(b%now==0)bb=b;
			else bb=(b/now+1)*now;
			ans=min(ans,aa/now*bb);
			now=d/i;
			if(a%now==0)aa=a;
			else aa=(a/now+1)*now;
			if(b%now==0)bb=b;
			else bb=(b/now+1)*now;
			ans=min(ans,aa/now*bb);
		}
		cout<<ans<<"\n";
	}
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
