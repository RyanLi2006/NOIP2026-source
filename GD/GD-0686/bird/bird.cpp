#include<iostream>
#include<vector>
#include<unordered_map>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll mod=1e9+7;
int c,t,n,p;
int a[5005];
ll ans;
int vis[5005];
bool flag[5005];
vector<int> v;
unordered_map<ull,bool> mp;
ll fpm(ll base,ll power)
{
	ll a=1;
	while(power)
	{
		if(power&1)a*=base,a%=mod;
		base*=base,base%=mod;
		power>>=1;
	}
	return a;
}
void dfs(int x,int id,int s)
{
	if(id>n)
	{
		ull hs=0;
//		for(int i=0;i<v.size();i++)cout<<v[i]<<" ";
		for(int i=0;i<v.size();i++)hs+=1ull*v[i]*(mod+i);
//		cout<<"hs: "<<hs<<" sum: "<<s<<"\n";
		if(!mp.count(hs))ans+=fpm(p,s),ans%=mod;
		mp[hs]=1;
		return;
	}
	if(!(vis[id]&&a[id]<id)||x==a[id-1])
	{
		v.push_back(a[id]);
		flag[id]=1;
		vis[a[id]]++;
		dfs(a[id],id+1,s+a[id]);
		vis[a[id]]--;
		flag[id]=0;
		v.pop_back();
	}	
	for(int i=1;i<=n;i++)
	{
		if((vis[id]&&i<id))continue;
		v.push_back(i);
		vis[i]++;
		dfs(i,id+1,s+i);
		vis[i]--;
		v.pop_back();
	}
}
int main()
{
//	freopen("bird1.in","r",stdin); 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		fill(vis+1,vis+1+n,0);
		mp.clear();
		ans=0;
		dfs(0,1,0);
		cout<<ans<<"\n";
	}
	return 0;
 } 
 //0pts
