#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll p,ans;
int id,n,t,a[5005];
array<int,6>arr;
map<array<int,6>,bool>mp;
ll ksm(ll a,ll b)
{
	ll cnt=1;
	while(b)
	{
		if(b&1) cnt=cnt*a%mod;
		a=a*a%mod,b>>=1; 
	}
	return cnt;
}
void dfs()
{
	if(mp.count(arr)) return;
	mp[arr]=1;
//	for(int i=0;i<n;i++) cout<<arr[i]<<" ";
//	cout<<endl;
	int sum=0;
	for(int i=0;i<n;i++) sum+=arr[i];
	(ans+=ksm(p,sum))%=mod;
	int ji[6];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=j;k<=i;k++) ji[k-1]=arr[k-1],arr[k-1]=i;
			dfs();
			for(int k=i+1;k<=n;k++){
				ji[k-1]=arr[k-1],arr[k-1]=i;
				dfs();
			}
			for(int k=j;k<=n;k++) arr[k-1]=ji[k-1];
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>id>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			arr[i-1]=a[i];
		}
		map<array<int,6>,bool>mp2;
		mp=mp2;
		ans=0;
		dfs();
		cout<<ans<<endl;
	}
	return 0;
}
