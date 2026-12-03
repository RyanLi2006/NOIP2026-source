#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int a,b,c;
};
int n,p,c,T,a[5005],mod=1e9+7,ans;
bool vis[5005];
vector<node> h[3];
int ksm(int u,int v){
	int an=1;
	while(v){
		if(v&1)an=an*u%mod;
		u=u*u%mod;v>>=1;
	}
	return an;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	h[1].push_back({0,0,0});
	h[1].push_back({1,0,0});
	h[2].push_back({0,0,0});
	h[2].push_back({0,2,0});
	h[2].push_back({1,0,0});
	h[2].push_back({1,1,0});
	h[2].push_back({1,2,0});
	h[2].push_back({2,0,0});
	h[2].push_back({2,2,0});
	h[3].push_back({0,0,0});
	h[3].push_back({0,0,3});
	h[3].push_back({0,2,0});
	h[3].push_back({0,2,2});
	h[3].push_back({0,2,3});
	h[3].push_back({0,3,3});
	h[3].push_back({1,0,0});
	h[3].push_back({1,0,3});
	h[3].push_back({1,1,0});
	h[3].push_back({1,1,1});
	h[3].push_back({1,1,2});
	h[3].push_back({1,1,3});
	h[3].push_back({1,2,0});
	h[3].push_back({1,2,1});
	h[3].push_back({1,2,2});
	h[3].push_back({1,2,3});
	h[3].push_back({1,3,3});
	h[3].push_back({2,2,0});
	h[3].push_back({2,2,1});
	h[3].push_back({2,2,2});
	h[3].push_back({2,2,3});
	h[3].push_back({2,3,3});
	h[3].push_back({3,2,2});
	h[3].push_back({3,2,3});
	h[3].push_back({3,3,3});
	while(T--){
		ans=0;
		memset(vis,0,sizeof(vis));
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(auto v:h[n]){
			int b[4],sum=0,l=0;
			if(v.a==0)b[1]=a[1];
			else b[1]=v.a;
			if(n>=2){
				if(v.b==0)b[2]=a[2];
				else b[2]=v.b;
			}
			if(n>=3){
				if(v.c==0)b[3]=a[3];
				else b[3]=v.c;
			}
			for(int i=1;i<=n;i++){
				sum=sum*10+b[i];
				l+=b[i];
			}
			if(!vis[sum]){
				ans+=ksm(p,l);
				ans%=mod;
				vis[sum]=1;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}