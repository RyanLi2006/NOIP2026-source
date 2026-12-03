#include<bits/stdc++.h>
#define mod 1000000007
#define int long long
using namespace std;
int v1[1000010],v2[1000010],n,l[1000010],rd[1000010],a[1000010],sum,p;
bool vi[10000],vvi[11000010];
inline int qpow(int x){
	if(p==0)return 0;
	if(x==0)return 1;
	if(x>1){
		int lk=qpow(x/2);
		lk=lk*lk%mod;
		if(x%2==1)lk=lk*p%mod;
		return lk;
	}
	return p;
}
void dfs2(int x){
	if(x>n){
		int ans=0;
		for(int i=1;i<=n;i++)
			for(int j=v2[rd[i]];j<=v1[rd[i]];j++)
				l[j]=rd[i];
		int t=0,ll=7;
		for(int i=1;i<=n;i++){
			if(l[i]==0)t+=10*ll;
			else{
				t+=l[i]*ll;
				ll*=7;
			}
			
		}
		if(!vvi[t]){
			vvi[t]=1;
			for(int i=1;i<=n;i++){
				ans+=l[i];
				l[i]=a[i];
			}
			sum+=qpow(ans);
			sum%=mod;
		}
		for(int i=1;i<=n;i++)l[i]=a[i];
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vi[i]){
			vi[i]=1;
			rd[x]=i;
			dfs2(x+1);
			vi[i]=0;
		}
	}
}
inline void dfs(int x){
	if(x>n){
		dfs2(1);
		return;
	}
	dfs(x+1);
	for(int i=x;i<=n;i++){
		for(int j=1;j<=x;j++){
			v1[x]=i;
			v2[x]=j;
			dfs(x+1);
			v1[x]=0;
			v2[x]=0;
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			l[i]=a[i];
		}
		dfs(1);
		cout<<sum<<'\n';
	}
	return 0;
}

