#include<bits/stdc++.h>
#define int long long
using namespace std;
const int V=1e18+1,N=1e6+5;
vector<int>s;
int ans[N];
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b,c;cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		if(c==0) cout<<a<<'\n';
		else if(c==1) cout<<a*b<<'\n';
		else{
			s.clear();
			for(int i=1;i*i<=c;i++)
				if(c%i==0){
					s.push_back(i);
					s.push_back(c/i);
				}
			for(int i=0;i<s.size();i++){
				int l=1,r=V/s[i]+1,tt=V;
				while(l<=r){
					int mid=(l+r)>>1;
					if(s[i]*mid>=b) r=mid-1,tt=min(tt,mid);
					else l=mid+1;
				}
				ans[i]=s[i]*tt;
			}
			int res=V;
			for(int i=0;i<s.size();i++)
				res=min(res,(ans[i]+c)*ans[i]/gcd(ans[i]+c,ans[i]));
			cout<<res<<'\n';			
		}
	}
	return 0;
}