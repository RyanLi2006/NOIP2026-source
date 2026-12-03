#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int kc=abs(a-b);
		if(kc==0){
			cout<<a<<"\n";
			continue;
		}
		vector<int> v;
		for(int i=1;i*i<=kc;i++){
			if(kc%i==0) v.push_back(i),v.push_back(kc/i);
		} 
		int an2s=1e18;
		for(int id=0;id<v.size();id++){
			int i=v[id]; 
			int x=a%i;
			x=i-x;
			x%=i;
			an2s=min(an2s,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<an2s<<"\n";
	}
	return 0;
}
