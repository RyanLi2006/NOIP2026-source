#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			nov=-1;
			c=getchar();
		}
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<1)+(dat<<3)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
int c,t,n,a[5005],d[5005];
bool flag1=1,flag2=1;
long long p,sum=0,Mod=1e9+7;
int dfs(int id,int x){
	long long ans=0;
	if(x==n) return ans=1;
	
	if(x<=id){
		d[x]=id;
	    return ans=dfs(d[x],x+1);
	}
	for(int i=x;i<=n;i++){
		d[x]=i;
		ans+=dfs(i,x+1);
	}
	return ans;
}
void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		d[i]=a[i];
		if(a[i]!=i) flag1=0;
		if(a[i]!=0) flag2=0;
	}
	d[1]=a[1];
	if(p==1){
		sum=0;
		for(int i=1;i<=n;i++){
			sum=(sum+dfs(i,1)%Mod)%Mod;
		}
		cout<<sum<<endl;
	}
	if(flag1==1){
		
	}
	if(flag2==1){
		
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}
