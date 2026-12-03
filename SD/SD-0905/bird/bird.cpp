#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int a[N];
int f[N][N];
int b[N];
int n,p;
long long ans=0;
long long poww(long long d,long long z){
	if(z==0) return 1;
	long long t=1;
	while(z){
		if(z%2){
			t*=d;
			z--;
		}
		else{
			d*=d;
			z/=2;
		}
	}
	return t;
}
void dfs(int cnt){
	if(cnt>n){
		
		//判断合法性
		long long sum=0;
		
		for(int i=1;i<=n;++i){
			if(a[i]==0) continue;
			int minn=0x3f3f3f3f;
			int maxn=0;
			int l=min(a[i],i);
			int r=max(a[i],i);
			if(f[l][r]){
				memset(f,0,sizeof(f)); 
				return ;
			}
			for(int j=l;j<=r;++j){
				minn=min(minn,a[j]);
				maxn=max(maxn,a[j]);
			}
			if(minn==0 && maxn!=0) {
				memset(f,0,sizeof(f)); 
				return ;
			}
			f[l][r]=1;
			sum+=a[i];
		}
		
		memset(f,0,sizeof(f)); 
		//通过
		ans=(ans+poww(p,sum)%mod)%mod;
		return ;
	}
	for(int i=0;i<=n;++i){
		if(i==0 && b[cnt]!=0) continue;
		a[cnt]=i;
		dfs(cnt+1);
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>b[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
