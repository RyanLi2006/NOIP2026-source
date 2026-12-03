#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r,a[500010],x[500010],lbig[500010],rbig[500010],pre[500010];
stack<int>stk;
int jie=1;
int data[500010],le[500010],ri[500010],lazy[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=n;i++){
			lbig[i]=1;
			rbig[i]=n;
		}
		stk.push(1);
		for(int i=2;i<=n;i++){
			if(a[i]<=a[stk.top()]){
				lbig[i]=stk.top();
				stk.push(i);
			}else{
				while(!stk.empty()){
					if(a[i]<=a[stk.top()])break;
					rbig[stk.top()]=i;
					stk.pop();
				}
				if(!stk.empty()){
					lbig[i]=stk.top();
				}
				stk.push(i);
			}
		}
		for(int i=1;i<=n;i++){
			pre[i]+=pre[i-1]+a[i];
		}
		while(q--){
			scanf("%d %d %d",&b,&y,&r);
			int add=1,direct=1;
			if(y>x[n]){
				printf("%d ",b);
				continue;
			}
			while(x[add]<y){
				add++;
			}
			r-=x[add]-y;
			while(r>=0){
				if(b>=a[add]){
					if((direct==0&&add==1)||(direct==1&&add==n)){
						b+=a[add];
						break;
					}
					if(direct==1)
						if(r>=x[rbig[add]]-x[add]){
							r-=x[rbig[add]]-x[add];
							b+=pre[rbig[add]]-pre[add];
							add=rbig[add];
						}else{
							r-=x[add+1]-x[add];
							b+=pre[add];
							add++;
						}
					if(direct==0)
						if(r>=x[add]-x[lbig[add]]){
							r-=x[add]-x[lbig[add]];
							b+=pre[add]-pre[lbig[add]];
							add=lbig[add];
						}else{
							r-=x[add]-x[add-1];
							b+=pre[add];
							add--;
						}
				}else{
					if(direct==1){
						direct=0;
						if(add==1)r=-0x3f3f3f3f;
						r-=x[add]-x[add-1];
						add--;
					}else if(direct==0){
						direct=1;
						if(add==n)r=0x3f3f3f3f;
						r-=x[add+1]-x[add];
						add++;
					}
				}
			}
			printf("%d ",b);
		}
		printf("\n");
		while(!stk.empty())stk.pop();
	}
	return 0;
} 