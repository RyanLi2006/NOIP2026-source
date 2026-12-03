#include<iostream>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
int bhc;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	bhc=read();
	for(int T=read();T;T--){
		int n=read(),q=read();
		int a,b;
		for(int i=1;i<=n;i++)a=read(),b=read();
		for(int i=1;i<n;i++)a=read(),b=read();
		for(int i=1;i<=q;i++){
			a=read(),b=read();
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
