#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long c,t,n,a[10001],pp[3000000],s[20],ans,p;
const long long mod=1000000007;
void dfs(int x,int dep){
	s[dep]=x;
	if(dep==n){
		int zh=0;
		for(int i=1;i<=n;i++){
			if(s[i]==0 and a[i]!=0)return;
			zh+=s[i];
			if(s[i]<i and a[i]!=s[i]){
				for(int r=s[i];r<i;r++){
					if(s[r]==a[r] and (a[r]>=i or s[a[r]]!=a[r]))return;
				}
			}
			if(s[i]>i and a[i]!=s[i]){
				for(int r=i+1;r<=s[i];r++){
					if(s[r]==a[r] and (a[r]<=i or s[a[r]]!=a[r]))return;
				}
				for(int r=i+1;r<=n;r++){
					if(s[r]!=a[r] and s[r]<=i)return;
				}
			}
		}
		//for(int i=1;i<=n;i++)cout<<s[i]<<" ";
		//cout<<"\n";
		ans=(ans+pp[zh])%mod;
	}
	else for(int i=0;i<=n;i++){
		dfs(i,dep+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	//wo hao cai,bao li dou bu hui
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		pp[0]=1;ans=0;
		for(int i=1;i<=n*n;i++)pp[i]=(pp[i-1]*p)%mod;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=0;i<=n;i++)dfs(i,1);
		cout<<ans<<"\n";
	}
	
	return 0;
}
