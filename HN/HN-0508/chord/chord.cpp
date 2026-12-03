#include<bits/stdc++.h>
#define int long long
#define float long double
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
            cout<<a<<'\n';
            continue;
		}
		vector<int> v;
		if(a-b==1ll) v.push_back(1);
		for(int i=1,w=a-b;i<w;++i){
			if(w%i==0ll){
				v.push_back(i);
				w/=i;
				if(w<=i) break;
				v.push_back(w);
			}
		}
		int ans=1e18;
		for(int vi:v){
			int k=((b+vi-1)/vi)*vi;
			int x=k-b;
			ans=min(ans,(a+x)*(b+x)/vi);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
