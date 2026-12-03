#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+10,INF=LLONG_MAX,mod=1e9+7;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')if(c=='-')f=-1,c=getchar();
	while('0'<=c&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
} 
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int c,t,n,q,a[N],b[N];
vector<int>g[N];
void dfs(int u,int fa){
	
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
	}
}
