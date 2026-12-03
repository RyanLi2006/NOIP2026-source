#include<bits/stdc++.h>
#define mod 1000000007
using namespace std;
long long power(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;b>>=1;
	}
	return ans;
}
int n,p,a[5005],b[5005];
vector<int>v[5005];
int tp[5005],in[5005];
bool istk[5005],vis[5005];
bool cyc=0;
void dfs(int x){
	istk[x]=vis[x]=1;
	for(auto to:v[x]){
		if(cyc)break;
		if(istk[to]){
			cyc=1;break;
		}else if(!vis[to]){
			dfs(to);
			if(cyc)break;
		}
	}
	istk[x]=0;
}
bool calc(int co){
	//cout<<"Case:"<<co<<'\n';
	for(int i=1;i<=n;i++)v[i].clear(),in[i]=0;
	for(int i=1;i<=n;i++){
		b[i]=co%(n+1);co/=(n+1);
		//cout<<b[i]<<' ';
		if(b[i]==0&&a[i]){
			return 0;
		}else if(b[i]==0){
			tp[i]=0;
		}else if(b[i]==a[i]){
			tp[i]=1;
		}else{
			tp[i]=2;
			if(b[i]<i){
				for(int j=b[i];j<i;j++){
					v[i].push_back(j);in[j]++;
				}
			}else{
				for(int j=i+1;j<=b[i];j++){
					v[i].push_back(j);in[j]++;
				}
			}
		}
	}
	while(1){
		bool tmp2=0;
		for(int i=1;i<=n;i++){
			if(tp[i]!=2){
				if(tp[i]==0&&in[i]){
					return 0;
				}else if(tp[i]==1&&in[i]){
					tp[i]=2;tmp2=1;
					if(b[i]<i){
						for(int j=b[i];j<i;j++){
							v[i].push_back(j);in[j]++;
						}
					}else{
						for(int j=i+1;j<=b[i];j++){
							v[i].push_back(j);in[j]++;
						}
					}
				}
			}
		}
		if(!tmp2)break;
	}
	cyc=0;for(int i=1;i<=n;i++)vis[i]=istk[i]=0;
	/*
	cout<<'\n';
	for(int i=1;i<=n;i++){
		cout<<i<<':';
		for(auto to:v[i]){
			cout<<to<<' ';
		}cout<<'\n';
	}cout<<'\n';
	*/
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			dfs(i);
			if(cyc)return 0;
		}
	}
	return 1;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		long long fas=power(n+1,n),ans=0;
		//cout<<calc(45)<<"\n\n";
		//cout<<calc(24)<<"\n\n";
		//cout<<calc(41)<<"\n\n";

		for(int cho=0;cho<fas;cho++){
			if(calc(cho)){
				long long sum=0;
				for(int i=1;i<=n;i++)sum+=b[i];
				ans=(ans+power(p,sum))%mod;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
