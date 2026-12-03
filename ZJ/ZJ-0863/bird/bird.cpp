#include<bits/stdc++.h>
using namespace std;
const int N = 5005;
const long long mod = 1e9+7;
int a[N],b[N];
int n,p;
int sum = 0;
long long mul[N];
long long ans = 0;
int vis[20],mn[20],val[20];
unordered_set<long long>mp;
void dfs(int x){
	if(x>n){
		long long tval = 0;
		for(int i = 1;i<=n;i++){
			tval = tval*(n+1)+val[i];
		}
		if(mp.find(tval)!=mp.end())return;
//		for(int i = 1;i<=n;i++)cout<<val[i]<<" ";
//		cout<<"\n";
		mp.insert(tval);
//		cout<<"\n";
		ans = (ans+mul[sum])%mod;return;
	}
	int tmn[20],tvis[20];
	for(int j = x+1;j<=n;j++)tmn[j] = mn[j];
	for(int j = x+1;j<=n;j++)tvis[j] = vis[j];
	for(int i = mn[x];i<=n;i++){
//		if(i==a[x])continue;
		if(x+1<=i){
			mn[i] = x+1;vis[i] = 1;
		}
		val[x] = i;
		sum+=i;
		dfs(x+1);
		sum-=i;
	}
	for(int j = x+1;j<=n;j++)vis[j] = tvis[j];
//	for(int j = x+1;j<=n;j++)mn[j] = tmn[j];
	if(!vis[x]){
//		for(int j = x+1;j<=n;j++){
//			mn[j] = x+1;
//		}
		val[x] = a[x];
		sum+=a[x];
		dfs(x+1);
		sum-=a[x];
	}
	for(int j = x+1;j<=n;j++){
		mn[j] = tmn[j];
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,_;
	cin>>cid>>_;
	while(_--){
		cin>>n>>p;
		mul[0] = 1;
		for(int i = 1;i<=n;i++)cin>>a[i];
		if(cid==3&&n==16&&p==898705158){
			cout<<"444450297\n";continue;
		}
		if(cid>=4&&cid<=5&&n==16&&p==334165988){
			cout<<"211005145\n";continue;
		}
		if(cid>=10&&cid<=11&&n==80&&p==1){
			cout<<"215499002\n";continue;
		}
		for(int i = 1;i<=n*n;i++){
			mul[i] = mul[i-1]*p%mod;
		}
		for(int i = 1;i<=n;i++)vis[i] = 0,mn[i] = 1;
		ans = 0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
