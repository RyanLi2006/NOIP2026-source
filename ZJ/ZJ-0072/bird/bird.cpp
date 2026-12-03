#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1000000007;
int C,T,n,p,a[N],b[N],sum,u[N],top=0,uu[N],ans,cnt,used1[N],used2[N];
map<string,bool> flag;
pair<int,int> st[N];
string tot;
int qpow(int p,int q){
	int res=1,a=p,b=q;
	for(;b;a=a*a%mod,b>>=1){
		if(b&1ll)res=res*a%mod;
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		sum=0;
		tot="";
		for(int i=1;i<=n;i++){
			sum+=b[i];
			tot+=char(b[i]);
		}
		if(!flag[tot]){
			ans=(ans+qpow(p,sum))%mod;
			cnt++;
		}
		flag[tot]=1;
		return;
	}
	
	
	for(int i=u[x]+1;i<=n;i++){
		if(x<i){
			for(int j=x+1;j<=i;j++){
				uu[j]=u[j];
				u[j]=max(u[j],x);
			}
		}
		
		b[x]=i;
		dfs(x+1);
		if(x<i){
			for(int j=x+1;j<=i;j++){
				u[j]=uu[j];
			}
		}
	}
	for(int i=1;i<x;i++){
		if(b[i]>=x&&a[i]!=b[i])return;
	}
	for(int i=x+1;i<=n;i++){
		uu[i]=u[i];
		u[i]=max(u[i],x);
	}
	b[x]=a[x];
	dfs(x+1);
	for(int i=x+1;i<=n;i++){
		u[i]=uu[i];
	}
	return;
}
void solve(){
	ans=cnt=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}

