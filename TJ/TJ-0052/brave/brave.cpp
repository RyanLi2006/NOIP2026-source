#include<bits/stdc++.h>
using namespace std;
int n,q,x[500005];
long long a[500005];
bool tr[500005]={0};
void work(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%d",&x[i]);
	while(q--){
		int y;
		long long r,b;
		scanf("%lld%d%lld",&b,&y,&r);
		int tw=1;
		int df=0;
		for(int i=1;i<=n;i++)tr[i]=true;
		int p=-1;
		for(int i=1;i<=n;i++){
					if(tr[i]&&x[i]>y){
						p=i;
						break;
					}
		}
		if(p==-1){
			printf("%lld ",b);
			continue;
		}
		r-=abs(x[p]-y); 
		y=x[p];
		for(int i=p;i<=n;i+=tw){
			if(df>=2||i>n||i<0||r<0)break;
			r-=abs(x[i]-y); 
			y=x[i];
			if(r<0)break;
			if(!tr[i])continue;
			if(b>=a[i]){
				b+=a[i];
				df=0;
			}else{
				df++;
				tw*=-1;
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--){
		work();
	}
	return 0;
}
