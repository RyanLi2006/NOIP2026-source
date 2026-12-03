#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
long long C,n,p,a[N],b[N];
struct mod_int{
	long long x;
	friend mod_int operator+(mod_int x,mod_int y){
		long long s=x.x+y.x;if(s>mod)s-=mod;
		return{s};
	}
	friend mod_int operator+(mod_int x,long long y){
		long long s=x.x+y;if(s>mod)s-=mod;
		return{s};
	}
	friend mod_int&operator+=(mod_int&x,mod_int y){
		return x=x+y;
	}
	friend mod_int&operator+=(mod_int&x,long long y){
		return x=x+y;
	}
	friend mod_int operator*(mod_int x,mod_int y){
		return{x.x*y.x%mod};
	}
	friend mod_int operator*(mod_int x,long long y){
		return{x.x*y%mod};
	}
	friend mod_int&operator*=(mod_int&x,mod_int y){
		return x=x*y;
	}
};mod_int qp[N*N],ans;
void dfs(int x){
	if(x>n){
		bool c[N];
		int l[N],r[N],s=0;
		for(int i=1;i<=n;i++)
			c[i]=0,l[i]=n+1,r[i]=0;
		for(int asdfasdf=10;asdfasdf;asdfasdf--){
			for(int i=1;i<=n;i++)
				if(a[i]!=b[i]||c[i])
					l[b[i]]=min(l[b[i]],i),r[b[i]]=max(r[b[i]],i);
			for(int i=1;i<=n;i++)
				for(int j=l[i];j<=r[i];j++)
					c[j]=1;
			for(int i=1;i<=n;i++)
				if(l[i]!=n+1||r[i]!=0)
					l[i]=min(l[i],i),r[i]=max(r[i],i);
		}
		for(int i=1;i<=n;i++)
			if(b[i]==0&&(a[i]!=0||c[i]))
				return;
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
				if(b[i]!=b[j]&&l[b[j]]<=i&&r[b[i]]>=j)
					return;
		for(int i=1;i<=n;i++)
			s+=b[i];
		ans+=qp[s];
		return;
	}
	for(int i=0;i<=n;i++)
		b[x]=i,dfs(x+1);
}
void baoli(){
	dfs(1);
	cout<<ans.x<<"\n";
}
void solve(){
	cin>>n>>p,qp[0]={1},ans={0};
	for(int i=1;i<=n*n;i++)
		qp[i]=qp[i-1]*p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	if(C<3)baoli();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
