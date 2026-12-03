//平晁宇 SN-0135 西安铁一中滨河高级中学
#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;

inline int read(){
	int w=1,s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){s=s*10+ch-'0';ch=getchar();}
	return w*s;
}

int t,c,n,q,a[500005],x[500005],b,y,r;
PII ax[500005],aax[500005];


signed main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(ax,0,sizeof(ax));
		memset(aax,0,sizeof(aax));
		for(int i=1;i<=n;i++)ax[i].second=read();
		for(int i=1;i<=n;i++)ax[i].first=read();
		sort(ax+1,ax+n+1);
		int f=0; 
		for(int i=1;i<=n;i++){
			aax[i]=ax[i];
		}
		while(q--){
			b=read(),y=read(),r=read();
			int t=0,o=1;
			for(int i=1;i<=n;i++){
				if(y<ax[i].first){
					t=i;
					break;
				}
			}
			memset(ax,0,sizeof(ax));
			
			while(r-(abs(ax[t].first-y))>=0&&t<=n&&t>0){
				for(int i=1;i<=n;i++){
					ax[i]=aax[i];
				}
				if(b<ax[t].second&&b<ax[t-1].second){
					break;
				}
				if(b>=ax[t].second&&t<=n&&t>=0){
					b+=ax[t].second;
					ax[t].second=0;
					r-=(abs(ax[t].first-y));
					y=ax[t].first;
					t+=o;
				}else if(b<ax[t].second&&t<=n&&t>=0){
					o=-o;
					r-=(abs(ax[t].first-y));
					y=ax[t].first+o;
					t+=o;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}

	return 0;
}

