#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500001],x[500001],b,y,r,d=1,i,j,c,t,k,l[500001],R,L,bbb;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(i=1;i<=t;i++){
		scanf("%d %d",&n,&q);
		for(j=1;j<=n;j++) scanf("%d",&a[j]);
		for(j=1;j<=n;j++) scanf("%d",&x[j]);
		for(j=1;j<=q;j++){
			cin>>b>>y>>r;
			R=L=bbb=0,d=1;
			for(k=1;k<=n;k++) l[k]=0;
			for(k=1;k<=n&&y>x[k];k++){}
			k--;
			while(r>0&&(R==0||L==0)){
				if(d==1){
					while(b>=a[k+1]&&r>=(x[k+1]-y)){
						if(bbb==0) bbb=1;
						if(l[k+1]==0) b+=a[k+1],l[k+1]=1;
						k++,r-=(x[k]-y),y=x[k];
						if(k==n) break;
					}
					if(k==n) break;
					if(r>=(x[k+1]-y)) d=-1,R=1;
					else break;
				}
				if(d==-1){
					if(bbb==0) k++,bbb=1;
					while(b>=a[k-1]&&r>=(y-x[k-1])){
						if(l[k-1]==0) b+=a[k-1],l[k-1]=1;
						k--,r-=(y-x[k]),y=x[k];
						if(k==1) break;
					}
					if(k==1) break;
					if(r>=(y-x[k-1])) d=1,L=1;
					else break;
				}
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	return 0;
}
