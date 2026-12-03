#include<bits/stdc++.h>
using namespace std;
int ccc,ttt,n,m,a[1000000],b[1000000],bb[1000000],xx,yy,zz,ss,aaa,bbb;
int cnt,h[1000000],ans;
bool bz[1000000];
struct bian {
	int x,y;
} e[1000000];
void jia(int x,int y) {
	e[++cnt].x=h[x];
	e[cnt].y=y;
	h[x]=cnt;
	return ;
}
void pd(int x,int y){
	bz[x]=1;
	for(int i=h[x];i;i=e[i].x){
		if(y!=e[i].y){
			
			pd(e[i].y,x);
		}
	}
}
void pd(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			bz[i]=0;
		}
		xx=yy=0;
		for(int i=1;i<=n;i++){
			if(!bz[i]){
				xx++;
				pd(i,0);
			}
		}
		return ;
	}
	bb[x]=1;
	pd(x+1);
	bb[x]=0;
	pd(x+1);
	return ;
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>ccc>>ttt;
	while(ttt--) {
		cin>>n>>m;
		cnt=0;
		for(int i=0; i<=n+1; i++) h[i]=0;
		for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
		for(int i=1; i<n; i++) {
			cin>>xx>>yy;
			jia(xx,yy);
			jia(yy,xx);
		}
		for(int i=1; i<=m; i++) {
			cin>>aaa>>bbb;
			ans=0;
			printf("%d ",ans);
		}
		printf("\n");
	}
	return 0;
}
