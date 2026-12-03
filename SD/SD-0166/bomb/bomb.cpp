#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
inline int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
int a[200005],b[200005];
vector<int> tu[200005];
int l[20],n,q,ans,cun[20],maxx,sum,ll[20];
void bom(int x){
	int maxx1=0,maxx2=0;
	for(auto ed:tu[x]){
		if(cun[ed]>maxx1){
			maxx2=maxx1;
			maxx1=cun[ed];
		}
		else if(cun[ed]>maxx2) maxx2=cun[ed];
	}
	maxx=max(maxx,min(a[x]+maxx1+maxx2,b[x]));
	cun[x]=min(a[x]+maxx1+maxx2,b[x]);
	ll[x]=1;
	for(auto ed:tu[x]){
		if(!ll[ed]) bom(ed);
	}
}
void dfs(int nw,int lasw,int lasr,int rt){
	if(!lasw&&!lasr){
		maxx=0;
		for(int i=1;i<=n;i++){
			cun[i]=0;
			ll[i]=l[i];
		} 
		for(int i=1;i<=n;i++){
			int siz=tu[i].size();
			if(siz==1&&i!=rt&&!ll[i]){
				cun[i]=min(a[i],b[i]);
				maxx=max(maxx,cun[i]);
				ll[i]=1;
				bom(i);
			}
		} 
		sum=min(sum,maxx);
		return ;
	}
	if(lasr){
		lasr--;
		for(int i=1;i<=n;i++){
			if(l[i]) dfs(i,lasw,lasr,rt);
		}
		lasr++;
	}
	if(lasw){
		lasw--;
		for(auto ed:tu[nw]){
			l[ed]=1;
			dfs(ed,lasw,lasr,rt);
			l[ed]=0;
		}
		lasw++;
	}
} 
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			b[i]=read();
			tu[i].clear();
		}
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			tu[u].push_back(v);
			tu[v].push_back(u);
		}
		while(q--){
			int w=read(),r=read();
			ans=1e18;
			for(int i=1;i<=n;i++){
				sum=1e18;
				l[i]=1;
				dfs(i,w,r,i);
				ans=min(ans,sum);
				l[i]=0;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
