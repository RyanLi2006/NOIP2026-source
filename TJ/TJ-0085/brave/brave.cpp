#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
const int INF=1e9+10;
const int inf=1e15+10;
int read(){
	int x=0,f=0;
	char a=getchar();
	while(a<'0'||a>'9'){
		if(a=='-') f=1;
		a=getchar();
	}
	while(a>='0'&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	return f?-x:x;
}
struct node{
	int val,s;
}a[N];
int vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	int cnt=0;
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i].val=read();
		}
		for(int i=1;i<=n;i++){
			a[i].s=read();
		}
		a[0].s=-inf;
		a[n+1].s=inf;
		for(int i=1;i<=q;i++){
			++cnt;
			int b=read(),y=read(),ti=read();
			int l=1,r=n;
			int nxt=INF;
			while(l<=r){
				int mid=(l+r)/2;
				if(a[mid].s>y){
					r=mid-1;
					nxt=mid;
				}else{
					l=mid+1;
				}
			}
			if(nxt==INF){
				cout<<b<<" ";
				continue;
			}
			int f=1;
			int ch=0;
			int sum=0; 
			while(ti){
				if(ti-abs(a[nxt].s-y)<0||ch>=2||sum==n||a[nxt].s==-inf||a[nxt].s==inf) break;
				ti-=abs(a[nxt].s-y);
				y=a[nxt].s;
				if(a[nxt].val>b){
					nxt-=f?1:-1;
					f^=1;
					ch++;
				}else{
					if(vis[nxt]!=cnt){
						b+=a[nxt].val;
						vis[nxt]=cnt;
						sum++;
					}
					nxt+=f?1:-1;
					ch=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
