#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,zzy,x,y,z,ans;
vector<int> g;
void aaa(int x){
	g.clear();
	for(int i=1;i*i<=x;i++){
		if(x%i==0) g.push_back(i),g.push_back(x/i);
	}
	return ;
}	
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>zzy>>T;
	while(T--){
		x=0,y=0,z=0,ans=1e18;
		cin>>n>>m;
		if(n>m){
			int o=n;
			n=m;
			m=o;
		}
		z=m-n;
		if(z==0){
			cout<<n<<"\n";
			continue;
		}
		aaa(z);
		for(int i:g){
			if(n%i==0) x=n,y=m;
			else x=(n/i+1)*i,y=(m/i+1)*i;
			ans=min(ans,x*y/__gcd(x,y));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
