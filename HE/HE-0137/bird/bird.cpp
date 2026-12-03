#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e3+7;
ll C,t,n,p,mod=1e9+7,a[maxn];
bool vis[501][501][501];
inline ll read(){
	char c=getchar();
	int x=0,f=1;
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
int main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	C=read();t=read()
	while(t--){
		n=read();p=read();
		for(int i=1;i<=n;i++) a[i]=read();
		cout<<p<<endl;
	}
	return 0;
} 
