#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q;
struct node{
	long long a,x;
}energy[500005];
long long po[500005],pi[500005];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c>=15&&c<=17){
		while(t--){
			scanf("%lld%lld",&n,&q);
			
			long long s=0;
			for(int i=1;i<=n;i++)  scanf("%lld",&energy[i].a),po[i]=min((long long)0,energy[i].a-s),s+=energy[i].a;
			for(int i=1;i<=n;i++) scanf("%lld",&energy[i].x),pi[i]=energy[i].x;
			energy[0].x=-10000000000000009;
			energy[0].a=10000000009;
			energy[n+1].x=10000000000000009;
			energy[n+1].a=10000000009;
			
			while(q--){
				long long b,y,r;
				int dir=1;
				long long em[2];
				long long kill=0;
				scanf("%lld%lld%lld",&b,&y,&r);
				long long timee=0,atk=0;
				int ll=1,rr=n;
				
				while(ll<rr){
					int mid=(ll+rr)/2;
					if(b>po[mid]){
						ll=mid+1;
						atk=ll;
					}
					else{
						rr=mid;
					}
				}
				ll=1,rr=n;
				while(ll<rr){
					int mid=(ll+rr)/2;
					if(energy[1].x-y>pi[mid]){
						ll=mid+1;
						atk=ll;
					}
					else{
						rr=mid;
					}
				}
				long long ans=min(timee,atk);
				printf("%lld ",ans);
			}
			printf("\n");
		}
	}
	else{
		while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)  scanf("%lld",&energy[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&energy[i].x);
		energy[0].x=-10000000000000009;
		energy[0].a=10000000009;
		energy[n+1].x=10000000000000009;
		energy[n+1].a=10000000009;
		
		while(q--){
			long long b,y,r;
			int dir=1;
			long long em[2];
			long long kill=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			bool f=0;
			for(int i=0;i<=n;i++){
				if(y>energy[i].x&&y<energy[i+1].x){
					em[0]=i;
					em[1]=i+1;
				}
			}
			while(1){
				node next=energy[em[dir]];
				r-=(abs(next.x-y));
				if(energy[em[1]].a>b&&energy[em[0]].a>b){
					printf("%lld ",b);
					break;
				}
				if(r>=0){
					if(em[dir]>0&&em[dir]<=n){
						if(b>=next.a){
							b+=next.a;
							y=next.x;
							em[dir]+=2*dir-1;	
							kill++;
						}
						else{
							dir=1-dir;
						}
					}	
				}
				else{
					printf("%lld ",b);
					break;	
				}
				if(kill==n){
					printf("%lld ",b);
					break;
				}
			}
			
		}
		printf("\n");
	}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
