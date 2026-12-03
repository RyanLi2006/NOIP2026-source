#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,x,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a==0||b==0){
			cout<<"0\n";
			continue;
		}
		if(a<b) swap(a,b);
		x=a-b;
		ans=0x3f3f3f3f3f3f3f3f;
		vector<int> s;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				s.push_back(i);
				if(i*i!=x)s.push_back(x/i);
			}
		}
		for(auto x:s){
			int d=(x-(a%x))%x;
			ans=min(ans,(a+d)*(b+d)/x);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
