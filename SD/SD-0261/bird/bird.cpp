#include<bits/stdc++.h>
using namespace std;
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)

const int N=5005,mod=1e9+7;
int a[N],b[N];
int ans,n,p;

int qpow(int n,int k){
	int res=1;
	while(k){
		if(k&1)res=1ll*res*n%mod;
		n=1ll*n*n%mod;
		k>>=1;
	}
	return res;
}

void dfs(int x){
	if(x>n){
		For(i,1,n){
			if(b[i]==0){
				For(j,1,i-1)if(b[j]!=a[j] && b[j]>=i)return ;
				For(j,i+1,n)if(b[j]!=a[j] && b[j]<=i)return ;
			}
			if(i!=n && b[i]!=a[i] && b[i]!=i && b[i]>b[i+1])return ;
		}
		int sum=0;
		For(i,1,n)sum+=b[i];
		ans=(ans+qpow(p,sum))%mod;
		return ;
	}
	if(a[x]==0){
		For(i,0,n){
			b[x]=i;
			dfs(x+1);
		}
	}else{
		For(i,1,n){
			b[x]=i;
			dfs(x+1);
		}
	}
}
void dfs2(int x){
	if(x>n){
		For(i,1,n-1){
			if(b[i]>b[i+1])return ;
		}
		int sum=0;
		For(i,1,n)sum+=b[i];
		ans=(ans+qpow(p,sum))%mod;
		return ;
	}
	For(i,1,n){
		b[x]=i;
		dfs2(x+1);
	}
}

signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>p;
		bool flag=true; 
		For(i,1,n){
			cin>>a[i];
			if(a[i]!=i)flag=false;
		}
		ans=0;
		if(flag)dfs2(1);
		else dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

