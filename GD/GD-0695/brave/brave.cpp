#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
void read(long long &x){
	x=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c)) f=(c=='-'?-1:1),c=getchar();
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	x*=f;
}
long long c,T;
long long n,q,m;
struct wbx{
	long long x,q,r,id;
}a[N],z[N];
long long ans[N];
void clear(){
	while(m) a[m--]={0,0,0};
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave6.in","r",stdin);
//	freopen("brave6.out","w",stdout);
	read(c),read(T);
	while(T--){
		clear();
		read(n),read(q),m=n;
		for(int i=1;i<=n;i++)
			read(a[i].q);
		for(int i=1;i<=n;i++)
			read(a[i].x),a[i].id=i;
		for(int i=1;i<=q;i++)
			read(z[i].q),
			read(z[i].x),
			read(z[i].r),
			z[i].id=i,a[++m]=z[i];
		sort(a+1,a+1+m,[](wbx x,wbx y){return x.x<y.x;});
		for(int i=1;i<=m;i++){
			if(a[i].r!=0){
				long long l=i,r=i,b=a[i].q,nxl=i,nxr=i,lst=a[i].x,t=0;
				while(t<a[i].r){
					while(l<=m){
						while(a[l].r!=0) l++;
						if(l>m) break;
						t+=abs(a[l].x-lst),
						lst=a[l].x;
						if(t>a[i].r) break;
						if(a[l].q<=b) b+=a[l].q,l++;
						else break;
					}
					if(nxl==l) break;
					if(l>m) break;
					if(t>=a[i].r) break;
					nxl=l;
					while(r>=1){
						while(a[r].r!=0) r--;
						if(r<1) break;
						t+=abs(a[r].x-lst),lst=a[r].x;
						if(t>a[i].r) break;
						if(a[r].q<=b) b+=a[r].q,r--;
						else break;
					}
					if(nxr==r) break;
					if(r<1) break;
					if(t>=a[i].r) break;
					nxr=r;
				}
				ans[a[i].id]=b;
			}
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i];
			if(i!=q) cout<<" ";
		}
		if(T!=0) cout<<endl;
	}
	return 0;
}
