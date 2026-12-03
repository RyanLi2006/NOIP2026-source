#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int c=b-a;
		vector<int>s;
		for(int i=1;i<sqrt(c);i++){
			if(c%i==0)s.push_back(i),s.push_back(c/i);
		}
		if((int)sqrt(c)*sqrt(c)==c){
			s.push_back(sqrt(c));
		}
		int ans=1e18;
		for(auto i:s){
			if(a%i==0){
				ans=min(ans,a*b/i);
			}else{
				int m=a/i+1;
				ans=min(ans,m*(m+c/i)*i);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
