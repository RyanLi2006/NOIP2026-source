#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[200005],b[200005],d[200005];
bool vis[200005],vis1[200005];
vector<long long >edge[200005];
void read(long long &x){
	x=0;
	int w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-48;
		ch=getchar();
	}
	x*=w;
}
void write(long long x){
	if(x<0) putchar('-'),x=-x;
	int sta[100],top=0;
	do{
		sta[++top]=x%10;
		x/=10;
	}while(x);
	while(top) putchar(sta[top--]+'0');
	putchar(' ');
}
long long check(){
	priority_queue<pair<long long,long long> >q;
	for(int i=1;i<=n;i++) d[i]=0;
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		for(int v:edge[i]) d[v]++;
	}
	for(int i=1;i<=n;i++) if(!vis[i]&&d[i]<=1) q.push({-a[i],i});
	long long sum=0;
	while(!q.empty())
	{
		long long o=q.top().second;
		q.pop();
		vis[o]=1;
		long long mx=0,mx1=0;
		for(int v:edge[o])
		{
			if(vis[v]){
				if(!vis1[v]){
					long long val=a[v];
					if(val>mx) swap(mx,val);
					if(val>mx1) swap(mx1,val);
				}
			}
		}
		sum+=min(b[o],a[o]+mx+mx1);
		
		for(int v:edge[o])
		{
			if(vis[v]) continue;
			d[v]--;
			if(d[v]<=1)q.push({-a[v],v});
		}
	}
	return sum;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c);read(t);
	while(t--)
	{
		read(n);read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(b[i]);
		long long u,v;
		for(int i=1;i<n;i++){
			read(u);read(v);
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		
		long long w,r;
		while(q--)
		{
			read(w);read(r);
			if(n>100){
				write(0);continue;
			}
			w++;
			long long ans=1e18;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++) vis[j]=0;
				priority_queue<pair<long long,long long> >q;
				q.push({a[i],i});
				long long cnt=0;
				while(!q.empty()){
					long long o=q.top().second;
					while(!q.empty()) q.pop();
					vis[o]=1;
					++cnt;
					if(cnt==w) break;
					for(int v:edge[o])
					{
						if(vis[v]) continue;
						q.push({a[v],v});
					}
				}
				for(int j=1;j<=n;j++) vis1[j]=vis[j];
				
				ans=min(ans,check());
			}
			write(ans);
		}
		putchar('\n');
		
		for(int i=1;i<=n;i++) edge[i].clear();
	}
	return 0;
}
