#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<'\n';
		else{
			vector<int>vec;
			int p=b-a;
			for(int i=1;i*i<=p;i++){
				if(p%i==0){
					vec.emplace_back(i);
					if(i*i!=p) vec.emplace_back(p/i);
				}
			}
			int res=2e18;
			for(int y : vec){
				int x=((y-a)%y+y)%y;
				res=min(res,(a*b+x*x+(a+b)*x)/y);
			}
			cout<<res<<'\n';
		}
	}
	return 0;
}