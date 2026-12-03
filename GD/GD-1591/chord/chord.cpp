#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int>ans;
void solve(int x){
	ans.clear();
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			ans.push_back(i);
			ans.push_back(x/i);
		}
	}
	ans.push_back(x);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int a,c;cin>>a>>c;
		if(a>c)swap(a,c);
		int b=c-a;
		if(b==1)cout<<a*c<<"\n";
		else if(b==0)cout<<a<<"\n";
		else{
			solve(b);
			int res=(1ll<<50);
			for(auto t:ans){
				int val,x;
				if(a%t==0)val=a*(a+b)/__gcd(a,a+b);
				else{
					int k=a/t;
					x=(k+1)*t;
					val=x*(b+x)/__gcd(x,b+x);
				}
				res=min(res,val);
			}
			cout<<res<<"\n";
		}
	}
}
