#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
int t;
int a,b,ans;
struct node{
	int x,s;
};
vector<node> mp;
void dfs(int x,int s){
	if(x==mp.size()){
		int x=a-b;
		int l,r=b/s+(b%s!=0);
		l=r+x/s;
		ans=min(ans,l*r/gcd(l,r)*s);
		return;
	}
	int now=1;
	for(int i=0;i<=mp[x].s;i++){
		dfs(x+1,s*now);
		now*=mp[x].x;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
while(t--){
	mp.clear();
	ans=LONG_LONG_MAX;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		continue;
	}
	if(a<b)swap(a,b);
	int x=a-b;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i)continue;
		mp.push_back({i,0});
		while(x%i==0)x/=i,mp[mp.size()-1].s++;
	}
	if(x!=1)mp.push_back({x,1});
	dfs(0,1);
	cout<<ans<<endl;
}
}
