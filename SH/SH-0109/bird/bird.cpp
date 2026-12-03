#include<bits/stdc++.h>
using namespace std;
const long long N=5050,MOD=1e9+7;
long long C,T;
long long n,p,a[N],cnt=0;
long long res[N],lim[N],f[N];
long long qpow(long long x,long long y){
	long long ans=1;
	while(y){
		if(y%2==1) ans=ans*x%MOD;
		x=x*x%MOD;
		y/=2;
	}
	return ans;
}
void dfs(long long num){
//	cout<<" "<<num-1<<" "<<res[num-1]<<endl;
	if(num>n){
		long long sum=0;
		for(long long i=1;i<=n;i++){
//			cout<<res[i]<<" ";
			sum+=res[i];
		}
//		cout<<endl;
		cnt=(cnt+qpow(p,sum))%MOD;
		return;
	}
//	cout<<" "<<num<<" "<<lim[num]<<" "<<f[num]<<endl;
	for(long long i=0;i<=n;i++){
		if(i==f[num]||i>=lim[num]){
			if(i==0&&a[num]!=0) continue;
			long long tmplim[N],tmpf[N];
			for(long long j=num+1;j<=i;j++){
				tmplim[j]=lim[j],tmpf[j]=f[j];
				lim[j]=max(lim[j],num+1);
				if(i==a[num]) f[j]=a[j];
				else if(num+1>f[j]) f[j]=-1;
			}
			if(i<lim[num]){
				for(long long j=i+1;j<=n;j++){
					tmplim[j]=lim[j],tmpf[j]=f[j];
					lim[j]=max(lim[j],num+1);
					if(i==a[num]) f[j]=a[j];
					else if(num+1>f[j]) f[j]=-1;
				}
			}
			res[num]=i;
			dfs(num+1);
			for(long long j=num+1;j<=i;j++) lim[j]=tmplim[j],f[j]=tmpf[j];
			if(i<lim[num]) for(long long j=i+1;j<=n;j++) lim[j]=tmplim[j],f[j]=tmpf[j];
		}
	}
}
int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		cnt=0;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			lim[i]=0,f[i]=-1;
		}
		dfs(1);
		cout<<cnt<<endl;
	}
	
	return 0;
}
