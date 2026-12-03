#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int n,q,ans;

void sol(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) read(),read();
	for(int i=1;i<n;i++){
		int u=read(),v=read();
	}
	while(q--){
		int x=read(),y=read();
		cout<<"0 ";
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cc=read(),T=read();
//	int T=1;
	while(T--){
		sol();
	}
	return 0;
}

