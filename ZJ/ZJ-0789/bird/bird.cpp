#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll p,a[20],res;
int n;
const ll mod=1e9+7;
unordered_map<int,int>mp;
ll qmi(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)(res*=x)%=mod;
		y>>=1;
		(x*=x)%=mod;
	}
	return res;
}
bool check(){
	int sum=0;
	for(int i=1;i<=n;i++)sum=sum*10+a[i];
	if(!mp.count(sum))mp[sum]=1;
	else return 1;
	return 0;
}

void dfs(int x){
	if(check())return;
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	(res+=qmi(p,sum))%=mod;
	for(int k=1;k<=n;k++)
		for(int i=1;i<=k;i++)
			for(int j=k;j<=n;j++){
				ll tmp[20];
				for(int l=i;l<=j;l++)tmp[l]=a[l],a[l]=k;
				dfs(x+1);
				for(int l=i;l<=j;l++)a[l]=tmp[l];
			}
		
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);cout.tie(0);
	int _;cin>>_>>_;
	while(_--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		mp.clear();
		dfs(1);
		cout<<res<<'\n';
		res=0;
	}
	return 0;
}

