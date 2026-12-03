#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int inf=2e18;
int c,t,a,b;
int ans;
int calc(int g){
	if(a%g==0) return 0;
	return g-a%g;
}
void chk(int g){
	int x=calc(g);
	ans=min(ans,(a+x)*(b+x)/g);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=inf;
		if(a==b) cout<<a<<"\n";
		else{
			int d=abs(a-b);
			for(int i=1;i*i<=d;i++){
				if(d%i==0) chk(i),chk(d/i);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}