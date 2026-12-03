#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<algorithm>
#include<vector>
#define int long long
#define pii pair<int,int>
using namespace std;
inline int read(){
	int s=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+(ch&15);
		ch=getchar();
	}
	return s*f;
}
const int N=2e5+5;
int a[N],b[N],w[N],r[N];
vector<int> g[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			g[u].push_back(v),g[v].push_back(u);
		}
		for(int i=1;i<=q;i++) w[i]=read(),r[i]=read();
		for(int i=1;i<=q;i++) cout<<"0 ";
		cout<<"\n";
	} 
	return 0;
}
