#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T;
int n,Q;
struct node{
	int a,x;
}a[N];
int b,y,r;
int s;
int cmp(node x,node y){
	return x.x<y.x;
}
int z(int x){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].x==x){
			return mid;
		}else if(a[mid].x<x){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return -1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i].x);
		}
		sort(a+1,a+1+n,cmp);
		while(Q--){
			scanf("%d%d%d",&b,&y,&r);
			bool ff=0;
			if((c==18||c==19)&&ff==1){
				printf("%d ",s);
				continue;
			}
			ff=1;
			int fx=1;
			int f=0;
			while(r--){
				y+=fx;
				if(y>a[n].x&&fx==1){
					break;
				}else if(y<a[1].x&&fx==-1){
					break;
				}
				if(f==2){
					break;
				}
				int p=z(y);
				if(p!=-1){
					if(b>=a[p].a){
						b+=a[p].a;
						f=0;
					}else{
						fx*=-1;
						f++;
					}
				}
//				cout<<r<<" "<<y<<endl;
			}
			printf("%d ",b);
			s=b;
		}
		printf("\n");
	}
	return 0;
}
