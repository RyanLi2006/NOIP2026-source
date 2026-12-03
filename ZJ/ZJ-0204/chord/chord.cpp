#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int>v;
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int C,t;cin>>C>>t;
	while(t--){
		int a,b,c;cin>>a>>b;v.clear();
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		c=a-b;int ans=a/__gcd(a,b)*b;
		for(int i=1;i*i<=c;i++){
			if(c%i==0)v.push_back(i),v.push_back(c/i);
		}
		for(auto x:v){
			int na=a+x-a%x,nb=b+x-b%x;
			//if(a%x==0)na=a;
			//if(b%x==0)nb=b;
			//cout<<"!"<<na<<" "<<nb<<"\n";
			ans=min(ans,na/__gcd(na,nb)*nb);
		}
		cout<<ans<<"\n";
	}
}