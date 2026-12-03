#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t1,n,q,a[500005],m[500005],_[500005];
int b,y,d,pos,pos1;
map<int,int> t;
void dfs(int x,int c){
	while(1){
		if(t[x]+c<=0||t[x]+c>=n){
			return ;
		}
		if(d<abs(m[t[x]+c]-x)){
			return ;
		} 
		d-=abs(m[t[x]+c]-x);
		if(a[t[x]+c]>b){
			c=-c;
			if(t[x]+c==pos1){
				return ;
			}
			pos1=pos;
			pos=t[x]+c;
		}else{
			b+=a[t[x]+c];
			a[t[x]+c]=0;
		}
		x=m[t[x]+c];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t1);
	while(t1--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&m[i]);
			t[m[i]]=i;
		}
		memcpy(_,a,sizeof(a));
		for(int i=1;i<=n;i++){
			
		}
		while(q--){
			memcpy(a,_,sizeof(_));
			pos=-1;
			pos1=-1;
			scanf("%lld%lld%lld",&b,&y,&d);
			int l=1,r=n;
			if(y>m[r]){
				printf("%lld ",b);
				continue;
			}
			while(l<r){
				int mid=l+r>>1;
				if(m[mid]>=y){
					r=mid;
				}else{
					l=mid+1;
				}
			}
			if(m[l]-y>d){
				printf("%lld ",b);
				continue;
			}
			int c=1;
			if(a[l]>b){
				pos1=pos;
				pos=l;
				c=-c;
			}else{
				b+=a[l];
				a[l]=0;
			}
			d-=(m[l]-y);
			dfs(m[l],c);
			printf("%lld ",b);
		}
		printf("\n");
	}	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
