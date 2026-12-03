#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,mod=1e9+7;
unordered_map<int,bool>mp;
int a[N],n,p,ans,b[10],c[10],pw[100];
void dfs(int x,int sum){
	if(x==n){
		int num=0,f=1,l,r;
		bool flag=1;
		//for(int i=1;i<=n;i++)cout<<b[i]<<" ";
		//cout<<"\n";
		for(int i=1;i<=n;i++){
			if(b[i]==0&&a[i]!=0)flag=0;
			l=i+1;r=i-1;
			for(int j=1;j<=i;j++){
				if(a[j]!=b[j]&&b[j]==i){
					l=j;
					break;
				}
			}
			for(int j=n;j>=i;j--){
				if(a[j]!=b[j]&&b[j]==i){
					r=j;
					break;
				}
			}
			//cout<<i<<" "<<l<<" "<<r<<"\n";
			//for(int j=l;j<=r;j++){
				//if(b[j]<min(l,i)||b[j]>max(r,i))flag=0,cout<<j<<" "<<b[j]<<"?\n";
			//}
			if(b[i]>i&&r>i)flag=0;
			if(b[i]<i&&l<i)flag=0;
			num+=b[i]*f;
			f*=10;
		}
		if(flag){
			//cout<<"suc\n";
			if(!mp[num]){
				mp[num]=1;
				ans=(ans+pw[sum])%mod;
			}
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[x+1]=i;
		dfs(x+1,sum+i);
	}
	return;
}
void solve(){
	ans=0;
	mp.clear();
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(0,0);
	cout<<ans<<"\n";
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	srand(rand());
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}