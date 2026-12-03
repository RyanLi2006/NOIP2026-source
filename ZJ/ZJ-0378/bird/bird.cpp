#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
int z;
long long p,ans;
int a[24];
long long s[404];
const long long pp=1e9+7;
long long check(int q[24]){
	long long res=0;
	for(int i=1;i<=z;i++){
		res=(res*(z+1)+q[i])%pp;
	}
	//cout<<res<<"\n";
	return res;
}
map<long long,bool> m;
void dfs(int q[24]){
	m[check(q)]=1;
	int res=0;
	for(int i=1;i<=z;i++){
		res+=q[i];
	}
	//cout<<res<<" "<<s[res]<<"\n";
	ans=(ans+s[res])%pp;
	int w[24];
	for(int i=1;i<=z;i++){
		for(int j=i;j<=z;j++){
			for(int k=i;k<=j;k++){
				for(int l=1;l<i;l++)w[l]=q[l];
				for(int l=i;l<=j;l++)w[l]=k;
				for(int l=j+1;l<=z;l++)w[l]=q[l];
				if(m[check(w)]==0){
					//cout<<"?";
					dfs(w);
				}
			}
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--){
		z=read();p=read();
		for(int i=1;i<=z;i++){
			a[i]=read();
		}
		s[0]=1;
		for(int i=1;i<=z*z;i++){
			s[i]=s[i-1]*p%pp;
		}
		ans=0;
		dfs(a);
		cout<<ans<<"\n";
		m.clear();
	}
	return 0;
}