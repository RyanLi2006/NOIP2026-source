#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int n,p;
int t,c1,cnt;
int mod=1e9+7;
int a[20];
int ans[500050];
int res[6000];
struct node{
	int vis,q;
}c[500050];
int ksm(int a,int b){
	int base=a;
	if(b==0) return 1;
	b--;
	while(b){
		if(b&1){
			a=a*base%mod;
			a%=mod;
			
		}
		base=base*base%mod;
		b/=2;
		//cout<<a<<" "<<b<<" "<<base<<"\n";
		base%=mod;
	}
	return a%mod;
}
void dfs(int x){
	int f=0;
	for(int i=1;i<=n;i++){
		if(res[i]==0) f=1;
	}
	for(int i=0;i<=x;i++){
		if(i==0){
			ans[i]=a[i];
			for(int l=1;l<=n;l++){
				if(res[l]) continue;
				res[l]=1;
				dfs(l);
				res[l]=0;
			}
			if(f==0){
				++cnt;
				//	cout<<cnt<<"\n";
				for(int i=1;i<=n;i++){
					c[cnt].vis+=ans[i];
					c[cnt].q=c[cnt].q*c[cnt].q+ans[i];
				}
				return ;
			}
			continue;
		}
		for(int j=x;j<=n;j++){
			if(i==0) continue;
			for(int k=i;k<=j;k++){
				ans[k]=x;
			}
			for(int l=1;l<=n;l++){
				if(res[l]) continue;
				res[l]=1;
				dfs(l);
				res[l]=0;
			}
			if(f==0){
				++cnt;
			//	cout<<cnt<<"\n";
				for(int i=1;i<=n;i++){
				c[cnt].vis+=ans[i];
				c[cnt].q=c[cnt].q*c[cnt].q+ans[i];
			}
			return ;
			}
		}
	}
	return ;
}
bool cmp(node x,node y){
	return x.q<y.q;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c1>>t;					
	while(t--){
		memset(c,0,sizeof c);
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans[i]=a[i];
		}
		int anss=0;
		if(n==1){
			if(a[1]!=1)cout<<ksm(p,a[1])+ksm(p,1)<<"\n";
			else cout<<ksm(p,1)<<"\n";
			continue;
		}
		else if(1<n<=6){
			for(int i=1;i<=n;i++){
				res[i]=1;
				dfs(i);
				res[i]=0;
			}
			sort(c+1,c+cnt+1,cmp);
			c[0].q=-1;
		//	cout<<cnt<<'\n';
			for(int i=1;i<=cnt;i++){
			//	cout<<p<<" "<<c[i].vis<<" "<<i<<"\n";
				if(c[i].q==c[i-1].q) continue;
			//	cout<<c[i].vis<<" "<<i<<"\n";
				anss+=ksm(p,c[i].vis)%mod;
				//cout<<anss<<"\n";
				anss%=mod;
			}
		}
		cout<<anss%mod<<"\n";
	}
	return 0;
}