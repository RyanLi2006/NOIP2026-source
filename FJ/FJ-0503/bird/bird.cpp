#include<bits/stdc++.h>
using namespace std;
const long long N=5*1e6+5,mod=1e9+7;
long long c,t,n,m,p,a[N],b[N],ans,f[N];
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
long long ksm(long long x,long long y){
	long long pp=x%mod,num=1;
	while(y){
		if(y%2==1)num=(num*pp)%mod;
		pp=(pp*pp)%mod;
		y=y/2;
	}
	return num;
}
void dfs(){
	long long id=0,sum=0;
	for(int i=1;i<=n;i++){
		id=id*(n+1)+a[i]+1;
		sum+=a[i];
	}
	if(f[id]==1)return;
	f[id]=1;
	ans=(ans+ksm(p,sum))%mod;
	long long c[N];
	for(int i=1;i<=n;i++){
		c[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			a[l]=i;
			for(int r=i;r<=n;r++){
				a[r]=i;
				dfs();
			}
			for(int r=i;r<=n;r++){
				a[r]=c[r];
			}
		}
		for(int j=1;j<=n;j++){
			a[j]=c[j];
		}
	}
}
void solve(){
	ans=0;
	n=read();p=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	dfs();
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--){
		solve();
	}
	return 0;
}
