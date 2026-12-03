#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;
	char c=getchar();
	for(;c<'0'||c>'9';c=getchar());
	for(;c>='0'&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
	return x;
}
const int N=2e5+10,inf=1e18;
vector<int> e[N];
int c,t,a[N],b[N],sa1[N],sa2[N],mx1[N],mx2[N],mx3[N],mx4[N];
// mx1 是前缀 max mx2 是后缀 max
void work(){
	int n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
	for(int i=1;i<=n;i++) sa1[i]=sa1[i-1]+a[i];
	for(int i=n;i>=1;i--) sa2[i]=sa2[i+1]+a[i];
	for(int i=1;i<=n;i++){
		mx1[i]=max(mx1[i-1],min(sa1[i],b[i]));
		mx2[i]=max(mx2[i-1],min(sa2[i],b[i]));
	}
	for(int i=n;i>=1;i--){
		mx3[i]=max(mx3[i+1],min(sa1[i],b[i]));
		mx4[i]=max(mx4[i+1],min(sa2[i],b[i]));
	}
	for(int i=1;i<n;i++){
		int u=read(),v=read();
		e[u].push_back(v),e[v].push_back(u);
	} 
	while(q--){
		int w=read(),r=read(),ans=inf;;
		if(c==0||c==15||c==16){
			for(int i=1;i+w<=n;i++){
				ans=min(ans,max(min(mx1[i-1],mx2[i-1]),min(mx3[i+1],mx4[i+1])));
			}
			cout <<ans<<" ";
		}
	}
	cout << "\n";
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--) work();
	return 0;
}