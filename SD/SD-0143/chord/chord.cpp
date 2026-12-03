#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0x3f3f3f3f3f3f3f3fll;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int res=abs(a-b);
		for(int i=1;i*i<=res;++i){
			if(res%i){
				continue;
			}
			int j=res/i,aa=i*ceil(a*1.0/i),bb=i*ceil(b*1.0/i);
			ans=min(ans,(aa/i)*bb);
			aa=j*ceil(a*1.0/j),bb=j*ceil(b*1.0/j);
			ans=min(ans,(aa/j)*bb);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
