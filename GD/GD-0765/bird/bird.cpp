#include<bits/stdc++.h>
const long long mod=1e9+7;
using namespace std;
int C,T,n;
bool vis[5005];
long long p,ans;
vector<int> g;
struct node{
	int x;
	vector<int> nex;
};
vector<node> as;
int in(){
	int f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
void dfs(int x){
	if(x>=n){
		for(int i=0,xs=0;i<n;++i){
			if(as[xs].nex.empty()){qy:
				as[xs].nex.push_back(as.size());
				xs=as.size();
				as.push_back({g[i],{}});
				++i;
			}
			else{
				for(int t:as[xs].nex){
					if(as[t].x==g[i]){
						xs=t;
						break;
					}
					else
						goto qy;
				}
			}
		}
		return;
	}
	vector<int> h(g);
	for(int i=0;i<n;++i){
		if(!vis[i]){
			vis[i]=1;
			dfs(x+1);
			for(int j=0;j<=i;++j){
				for(int k=i;k<n;++k){
					for(int l=j;l<=k;++l)
						g[l]=i+1;
					dfs(x+1);
					for(int l=j;l<=k;++l)
						g[l]=h[l];
				}
			}
			vis[i]=0;
		}
	}
}
void dfs2(int x,int s){
	if(as[x].nex.size()){
		for(int i=0;i<as[x].nex.size();++i){
			dfs2(as[x].nex[i],s+=as[x].x);
		}
	}
	else{
		long long t=1;
		s+=as[x].x;
		for(int i=0;i<s;++i)
			t=(t*p)%mod;
		ans=(ans+t)%mod;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=in(),T=in();
	while(T--){
		n=in(),p=in();
		for(int i=0;i<n;++i)
			g.push_back(in());
		as.push_back({0,{}});
		ans=0;
		dfs(0);
		dfs2(0,0);
		printf("%lld\n",ans);
		g.clear();
		as.clear();
	}
	return 0;
}
