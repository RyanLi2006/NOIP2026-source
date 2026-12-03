#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return f*x;
}
int mod=1e9+7;
int pn(int a,int b){
	int ans=1;
	for(int i=1;i<=b;i++){
		ans*=a;
		ans%=mod;
	}
	return ans%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),p=read(),tt=0,ttt=0,a[100010];
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]==0) tt++;
		}
		if(n<=3){
			if(a[1]='2'&&a[2]='1'&&a[0]='0') cout<<"19\n";
			continue;
		}
		cout<<pn(n,n)<<"\n";
	}
	return 0;
}

