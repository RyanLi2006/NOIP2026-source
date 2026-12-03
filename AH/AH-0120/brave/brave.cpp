#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define gc getchar_unlocked

int read(){
	int x=0,v=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')v=-1;
		ch=gc();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+(ch-'0');
		ch=gc();
	}
	return x*v;
}

const int N=5*1e5+10;
int c,t;
int n,q,a[N],b[N];

int nxt[N],pre[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)b[i]=read();
		
		while(q--){
			for(int i=1;i<=n;i++){
				if(i!=1)pre[i]=i-1;
				else pre[i]=0;
				if(i!=n)nxt[i]=i+1;
				else nxt[i]=0;
			}
			int bj=read(),y=read(),r=read();
			int to=upper_bound(b+1,b+n+1,y)-b;
			int cnt=0;
			if(to>n){
				cout<<bj<<' ';
				continue;
			}
			
			bool flag=1;
			do{
				int dist=abs(b[to]-y);
				if(r<dist)break;
				r-=dist;
				y=b[to];
				
				if(bj>=a[to]){
					cnt=0;
					bj+=a[to];
					nxt[to-1]=nxt[to];
					pre[to+1]=pre[to];
				}
				else{
					cnt++;
					flag^=1;
				}
				if(cnt>=2)break;
				if(flag)to=nxt[to];
				else to=pre[to];
				if(to==0)break;
			}while(r>0&&to!=0);
			
			cout<<bj<<' ';
		}
		cout<<'\n';
	}
	return 0;
}


