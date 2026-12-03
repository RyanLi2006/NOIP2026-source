#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int c,t,n,q,a[N],x[N];
struct test{
	int b,x,t,id;
}ts[N];
bool cmp(test a,test b){
	return a.x<b.x;
}
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int l[N],r[N],ans[N];
int solve(int tmp,int b,int ti,bool f){
	if(ti<0) return b;
	if(b>=a[tmp]) b+=a[tmp];
	if(b>100) return b;
	if(tmp<1||tmp>n) return b;
	if(b<a[l[tmp]]&&b<a[r[tmp]]) return b; 
	int as;
	if((b>=a[tmp]&&f)||(b<a[tmp]&&!f)){
		int k=r[tmp];
		if(b>=a[tmp]){
			r[tmp]=r[r[tmp]];
			l[r[tmp]]=tmp;
		}
		as=solve(k,b,ti-(x[k]-x[tmp]),1);
	}else{
		int k=l[tmp];
		if(b>=a[tmp]){
			l[tmp]=l[l[tmp]];
			r[l[tmp]]=tmp;
		}
		as=solve(k,b,ti-(x[tmp]-x[k]),0);
	}
	return as;
}
signed main(){
	freopen("breave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=q;i++){
			ts[i].b=read(),ts[i].x=read(),ts[i].t=read();
			ts[i].id=i;
			ans[i]=ts[i].b;
		}
		sort(ts+1,ts+1+q,cmp);
		for(int i=1,j=1;i<=n;i++){
			while(x[i]>ts[j].x){
				for(int k=1;k<=n;k++)
					l[k]=k-1,r[k]=k+1;
				l[1]=0,r[n]=n+1;
				ans[ts[j].id]=solve(i,ts[j].b,ts[j].t-(x[i]-ts[j].x),1);
				j++;
			}
		}
		for(int i=1;i<=q;i++){
			printf("%d ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}//big#Surprise@26
