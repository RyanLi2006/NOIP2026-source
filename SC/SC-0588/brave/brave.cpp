#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long read(){
	long long a=0;bool b=0;char c=getchar();
	while(c>'9'||c<'0')
		{ if(c=='-') b=1;c=getchar(); }
	while(c<='9'&&c>='0')
		a=(a<<3)+(a<<1)+(c-'0'),c=getchar();
	return (b?-a:a);
}
int a[N],x[N];long long s[N],dif[N],ans[N];
struct node{ int id,b,y;long long r; }q[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read(),n,m;
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++) dif[i]=a[i]-s[i-1],s[i]=s[i-1]+a[i];
			for(int i=1;i<=m;i++)
				q[i].id=i,q[i].b=read(),q[i].y=read(),q[i].r=read();
			sort(q+1,q+m+1,[](node _1,node _2){ return _1.b<_2.b; });
			for(int i=1,j=0;i<=m;i++){
				while(j<n&&dif[j+1]<=q[i].b) j++;
				int p=upper_bound(x+1,x+n+1,q[i].r+q[i].y)-x-1;
				ans[q[i].id]=s[min(j,p)]+q[i].b;
			}
			for(int i=1;i<=m;i++) printf("%lld ",ans[i]);
		}else{
			for(int k=1;k<=m;k++){
				long long res=read();
				int y=read();long long t=read();
				int i=lower_bound(x+1,x+n+1,y)-x-1,j=i+1;
				t-=x[j]-y;
				while(t>=0){
					bool is=0;
					while(j<=n&&a[j]<=res&&t>=0) res+=a[j],t-=x[j+1]-x[j],j++,is=1;
					if(j>n) break;
					t-=x[j]-x[i];
					while(i>=1&&a[i]<=res&&t>=0) res+=a[i],t-=x[i]-x[i-1],i--,is=1;
					if(i<1||!is) break;
					t-=x[j]-x[i];
				}ans[k]=res;
			}
			for(int i=1;i<=m;i++) printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
}