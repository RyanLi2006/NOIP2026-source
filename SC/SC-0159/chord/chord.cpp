#include<iostream>
#include<algorithm>
#include<string.h>
#include<vector>
#define int long long
using namespace std;

int c,t;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		vector<int> v;
		int a,b;
		int ans=1e18;
		cin>>a>>b;
		if(a<b) swap(a,b);
		int wx=a-b;
		if(!wx){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i*i<=wx;i++){
			if(wx%i==0){
				v.push_back(i);
				if(i!=wx/i) v.push_back(wx/i);
			}
		}
		for(int i:v){
			int x1=a/i;
			int na=x1*i,nb;
			if(a%i!=0) na=(x1+1)*i;
			nb=na-a+b;
			ans=min(ans,(na*nb)/(__gcd(na,nb)));
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}