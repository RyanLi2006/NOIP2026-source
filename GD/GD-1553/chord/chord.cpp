#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("chord6.in","r",stdin);
	freopen("chord6.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int c=abs(a-b);
		vector<int> d;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				d.push_back(i); 
				if(i*i!=c) d.push_back(c/i);
			}
		}
		int res=4e18;
		for(int val:d){
			int x;
			//cout<<"val:"<<val<<' ';
			if(a%val==0) x=a;
			else x=(a/val+1)*val;
			int y=x+(b-a);
			//cout<<"x:"<<x<<' ';
			//cout<<"y:"<<y<<' ';
			int ans=x*y/val;
			res=min(res,ans);
			//cout<<"ans:"<<ans<<' ';
		}
		cout<<res<<'\n';
	}
	return 0;
}
