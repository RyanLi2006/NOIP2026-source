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
int a[500005],x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		int n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		while(q--){
			int b=read(),y=read(),r=read();
			int p=lower_bound(x+1,x+n+1,y)-x;
			if((b<a[p-1]&&b<a[p])||r<(x[p]-y)||p>n){
				cout<<b<<' ';
				continue;
			}
			int nl=p-1,nr=p,d=1;
			while(r>0){
				if(b<a[nl]&&b<a[nr]) break;
				if((d==1&&nr==n+1)||(d==-1&&nl==0)) break;
				if(d==1){
					r-=(x[nr]-y);
					y=x[nr];
					if(r<0) break;
					if(b>=a[nr]){
						b+=a[nr];
						nr++;
					}
					else d=-1;
				}
				else{
					r-=(y-x[nl]);
					y=x[nl];
					if(r<0) break;
					if(b>=a[nl]){
						b+=a[nl];
						nl--;
					}
					else d=1;
				}
			}
			cout<<b<<' ';
		} 
		cout<<'\n';
	}
	return 0;
}
