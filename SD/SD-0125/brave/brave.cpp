#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int read(){
	int f=1,x=0;
	char ch=getchar();
	while (ch<'0'||ch>'9'){
		if (ch=='-') f*=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}return f*x;
}
int c,t,n,q,x[maxn],a[maxn];
struct node{int b,y,r,id;}p[maxn];
int atk[maxn],res[maxn];
bool cmp(const node &x,const node &y){
	return x.b<y.b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if (c>=15&&c<=17){
		while (t--){
			n=read(),q=read();
			for (int i=1;i<=n;i++) a[i]=read();
			for (int i=1;i<=n;i++) x[i]=read();
			for (int i=1;i<=q;i++){
				int b=read(),y=read(),r=read();
				p[i]={b,0,r+y,i};
			}sort(p+1,p+1+q,cmp);
			for (int i=1;i<=n;i++)
				atk[i]=atk[i-1]+a[i];
			int R=1,cur=0;
			for (int i=1;i<=q;i++){
				int b=p[i].b,r=p[i].r,id=p[i].id;
				while (b+cur>=a[R]&&R<=n) cur+=a[R++];
				int pos1=R-1,pos2=upper_bound(x+1,x+1+n,r)-x-1;
				res[id]=min(atk[pos1],atk[pos2])+b;
			}for (int i=1;i<=q;i++) cout<<res[i]<<' ';
			cout<<'\n';
		}return 0;
	}
	while (t--){
		n=read(),q=read();
		for (int i=1;i<=n+1;i++) a[i]=x[i]=0;
		for (int i=1;i<=n;i++) a[i]=read();
		for (int i=1;i<=n;i++) x[i]=read();
		for (int i=1,b,y,r;i<=q;i++){
			b=read(),y=read(),r=read();
			int pos=lower_bound(x+1,x+1+n,y)-x;
			int L=pos-1,R=pos,opt=1,cur=y,now=b;
			bool fl=false,fr=false;
			while (1){
				if (opt==1){
					if (a[R]<=now){
						if (x[R]-cur>r) break;
						r-=(x[R]-cur);cur=x[R];
						now+=a[R++];
						if (R>n) break;
					}else{
						opt=-1;
						if (fr) break;
						fr=true;
					}
				}else{
					if (a[L]<=now){
						if (cur-x[L]>r) break;
						r-=(cur-x[L]);cur=x[L];
						now+=a[L--];
						if (L<1) break;
					}else{
						opt=1;
						if (fl) break;
						fl=true;
					}
				}
			}cout<<now<<' ';
		}cout<<'\n';
	}return 0;
}
/*
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
