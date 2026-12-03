#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;

int c,t,n,q,a[N],b[N],w,r,bb[N];
vector<int> g[N];

int read(){
	int f=1,k=0,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())k=(k<<3)+(k<<1)+(c^48);
	return f*k;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();t=read();
	while(t--){
		bool flaga=1,flagb=1,flagc=1;
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();b[i]=read();
			if(a[i]!=b[i])flagb=0;
			if(flagb)bb[i]=a[i];
		}
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			if(u!=i||v!=i+1)flaga=0;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		if(flagb)sort(bb+1,bb+n+1);
		
		while(q--){
			int w=read(),r=read();
			if(r!=0)flagc=0;
			if(flagb){
				
			}
			
			
			
		}
	}
	
	
	
	return 0;
} 
