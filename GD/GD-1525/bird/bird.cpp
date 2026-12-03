#include<bits/stdc++.h>
using namespace std;
#define mian main
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[5005],ans;
map<string,bool> mp;
void dfs(){
	string tmp="";
	for(int i=1;i<=n;i++){
		tmp+=to_string(a[i])+" ";
	}
	if(mp.count(tmp))return;
	mp[tmp]=1;
	int cnt=0;
	for(int i=1;i<=n;i++)cnt+=a[i];
	int x=1;
	while(cnt--)x=x*p%mod;
	ans=(ans+x)%mod; 
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				int tmpa[n+1];
				for(int l=j;l<=k;l++)tmpa[l]=a[l],a[l]=i;
				dfs();
				for(int l=j;l<=k;l++)a[l]=tmpa[l];
			}
		}
	}
}
signed mian () {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs();
		cout<<ans<<endl;
		ans=0;
		mp.clear();
	}
	return 0;
}
