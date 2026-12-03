#include<bits/stdc++.h>
using namespace std;
long long id,T,n,q,x,y,cnt,s,ss,ans,l,r,mid,a[1000005],b[1000005],c[1000005],p[1000005],dp[1005][1005];
vector<long long>d[1000005];
void dfs(long long x,long long fa){
	for(int i=0;i<d[x].size();i++)
	    if(d[x][i]!=fa)
	    	dfs(d[x][i],x);
	s=ss=0;
	for(int i=0;i<d[x].size();i++)
	    if(d[x][i]!=fa){
	    	if(c[d[x][i]]>s)ss=s,s=c[d[x][i]];
	    	else if(c[d[x][i]]>ss)ss=c[d[x][i]];
		}
	c[x]=min(a[x]+s+ss,b[x]); 
}
void _dfs(long long x,long long fa){
	cnt++,p[x]=p[fa]+1,s=max(s,p[x]);
	for(int i=0;i<d[x].size();i++)
	    if(d[x][i]!=fa&&c[d[x][i]]>mid)
	    	_dfs(d[x][i],x);
}
long long read(){
	long long ans=0;
	char c=0;
	bool f=0;
	while(c<'0'||c>'9')c=getchar(),f|=(c=='-');
	while(c>='0'&&c<='9')ans=ans*10+c-'0',c=getchar();
	return f?-ans:ans;
}
void write(long long x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	id=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),b[i]=read(),d[i].clear();
		for(int i=1;i<n;i++)x=read(),y=read(),d[x].push_back(y),d[y].push_back(x);
		while(q--){
			x=read(),y=read(),p[0]=0,ans=1e9;
			if(x>=n&&y>=n||x>=2*n){
				putchar('0'),putchar(q?' ':'\n');
				continue;
			}
			for(int i=1;i<=n;i++){
				dfs(i,0),l=0,r=1e9;
				while(l<r){
					mid=(l+r)/2,cnt=s=0,_dfs(i,0);
					if((cnt-1)*2-s+1<=x)r=mid;
					else l=mid+1;
				}
				ans=min(ans,r);
			}
			write(ans),putchar(q?' ':'\n');
		}
	}
	return 0;
}

