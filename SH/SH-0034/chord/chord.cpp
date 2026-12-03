#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,d,dd;
vector<int> fac;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		fac.clear();
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		dd=d=b-a;
		fac.clear();
		fac.push_back(1);
		fac.push_back(d);
		for(int x=2;x*x<=d;x++){
			if(d%x==0){
				fac.push_back(x);
				if(x*x!=d) fac.push_back(d/x);
			}
		}
		int x,ans=a*b;
		for(int m:fac){
			x=(a%m==0?0:m-a%m);
			ans=min(ans,(a+x)*(b+x)/m);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
