/*
programed by slp_moon
on Nov. 28 2026
big#Surprise@26
*/
#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int C,t,n,lim,p,a[712],b[712],c[712],d[712],ans;
int dfss(int l){
	if(l>lim)return 0;
	int flg=1;
	for(int i=1;i<=n;i++)
		if(c[i]!=b[i])flg=0;
	if(flg==1)return 1;
	int anq=0;
	for(int i=1;i<=n;i++){
		for(int l=i;l>0;l--){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++)
					d[j]=c[j];
				for(int j=l;j<=r;j++)
					c[j]=i;
				anq=max(anq,dfss(lim+1));
				for(int j=l;j<=r;j++)
					c[j]=d[j];
			}
		}
	}
	return anq;
}
void dfs(int now){
	if(now==n+1){
		for(int i=1;i<=n;i++)
			c[i]=a[i];
		ans+=dfss(1);
		return;
	}
	for(int i=0;i<=n;i++){
		int tmp=b[now];
		b[now]=i;
		dfs(now+1);
		b[now]=tmp;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>p;
		lim=n*n*n;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
//终究能做的太少...死的太早...---洛天依《后记》
//afoed at 12:59 28th Nov. 2026