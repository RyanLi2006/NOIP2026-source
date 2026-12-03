#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=ll>T read(T&&x=T()){
	x=0;int f=1;
	char c=gc();
	while(!isdigit(c))
		f-=(c=='-')<<1,c=gc();
	while(isdigit(c))
		x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=f;
}
const int N=2e5+5;
int a[N],b[N],id[N],sa[N];
int u[N],v[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++)
			read(a[i]),read(b[i]),id[i]=i;
		for(int i=1;i<n;i++)
			read(u[i]),read(v[i]);
		sort(id+1,id+n+1,[&](int x,int y){
			return b[x]>b[y];
		});
		for(int i=1;i<=n;i++)
			sa[i]=sa[i-1]+a[id[i]];
		while(q--){
			int w=read(),r=read();
			if(w>=n-1)cout<<0<<' ';
			else{
				int x=min(b[w+1],sa[n]-sa[w]);
			cout<<x<<' ';
			}
			
		}
		cout<<endl;
	}
}