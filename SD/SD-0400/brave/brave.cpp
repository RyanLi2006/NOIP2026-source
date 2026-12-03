#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,q;
long long ai[N],x[N];
long long a[N];
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",ai+i);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",x+i);
		}
		
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			for(int i=1;i<=n;i++){
				a[i]=ai[i];
			}
			long long pos=y;
			long long add=1;
			int id=1;
			while(x[id]<pos){
				id++;
				if(id>n){
					r=-1;
					break;
				}
			}
			int la=0;
			while(r>=0){
				r-=abs(x[id]-pos);
				pos=x[id];
				if(r<0) break;
				if(a[la]>b&&a[id]>b){
					r=-1;
					break;
				}
				la=id;
				if(a[id]<=b){
					b+=a[id];
					a[id]=0;
					pos+=add;
					r--;
				}
				else{
					if(add==1){
						add=(long long)-1;
					}
					else{
						add=(long long)1;
					}
					pos+=add;
					r--;
				}
				
				if(add==1){
					while(x[id]<pos||a[id]==0){
						id++;
						if(id>n){
							r=-1;
							
							break;
						}
					}
				}
				else{
					while(x[id]>pos||a[id]==0){
						id--;
						if(id<=0){
							r=-1;
							break;
						}
					}
				}
			}
			cout<<b<<" ";
			
		}
		
		cout<<"\n";
	}
	return 0;
}
