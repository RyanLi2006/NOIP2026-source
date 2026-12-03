#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
int ccc,Q,a,b;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ccc>>Q;
	for(int qqq=1;qqq<=Q;++qqq){
		cin>>a>>b;
		int ans=a/__gcd(a,b)*b,S=abs(a-b);
		if(a<=b) swap(a,b);
		for(int i=1;i*i<=S;++i){
			if(S%i!=0) continue;
			int g=i,k=S/i,ax=((a-1)/g+1)*g,bx=ax-S;
			ans=min(ans,ax/g*bx);
			swap(g,k);
			ax=((a-1)/g+1)*g,bx=ax-S;
			ans=min(ans,ax/g*bx);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
