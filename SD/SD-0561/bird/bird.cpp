#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
inline int read(){
	int x=0,f=1;
	char g=getchar();
	while(g<'0'||g>'9'){
		if(g=='-'){
			f=-1;
		}
		g=getchar();
	}
	while(g>='0'&&g<='9'){
		x=x*10+g-'0';
		g=getchar();
	}
	return x*f;
}
int n,a[5],ans;int c,t,p;
void solve(int x,int j,int k){
	if(x<j||x>k){
		return ;
	}
	int sum=0;
	for(int i=1;i<j;i++){
		sum+=a[i];
	}
	for(int i=j;i<=k;i++){
		sum+=x;
	}
	for(int i=k+1;i<=n;i++){
		sum+=a[i];
	}
	int ch=1;
	while(sum--){
		ch*=p;
		ch%=mod;
	}
	ans+=ch;
	ans%=mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		ans=0;
		n=read(),p=read();
		for(int i=1;i<=n;i++){
			a[i]=read(); 
		}
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		int ch=1;
		while(sum--){
			ch*=p;
			ch%=mod;
		}
		ans+=ch;ans%=mod;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=j;k<=n;k++){
					solve(i,j,k);
				}
			}
		} 
		cout<<ans<<'\n';
	}
	return 0;
}
//3
//4,5,10,12,13,20,21
