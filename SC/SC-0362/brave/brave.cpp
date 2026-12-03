#include<bits/stdc++.h>
using namespace std;
long long int c,t;
struct node{
	long long int a,x;
};
node monster[500050];
bool cmp(node a,node b){
	return a.x<b.x;
}
long long int a2[500050];
long long int x2[500050];
bool kill[500050];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		long long int n,q;
		scanf("%lld%lld",&n,&q);
		for(long long int i=1;i<=n;i++)scanf("%lld",&monster[i].a);
		for(long long int i=1;i<=n;i++)scanf("%lld",&monster[i].x);
		sort(monster+1,monster+n+1,cmp);
		for(long long int i=1;i<=n;i++){
			a2[i]=monster[i].a;
			x2[i]=monster[i].x;
		}
		while(q--){
			long long int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			bool ri=true;
			bool le=false;
			long long int where=y;
			long long int power=b;
			if(where>x2[n]){
				printf("%lld ",b);
				continue;
			}
			while(1){
				long long int flag=lower_bound(x2+1,x2+n+1,where)-x2;
				bool gone=false;
				while(kill[flag]==true){
					flag++;
					if(flag>n){
						gone=true;
						break;
					}
				}
				long long int flag2=lower_bound(x2+1,x2+n+1,where)-x2;
				flag2--;
				bool gone2=false;
				while(kill[flag2]==true){
					flag2--;
					if(flag2<1){
						gone2=true;
						break;
					}
				}	
				bool stuck=false;
				if(!gone&&!gone2&&power<a2[flag2]&&power<a2[flag]){
					stuck=true;
				}
				if(stuck)break;
				if(ri){
					long long int flag=lower_bound(x2+1,x2+n+1,where)-x2;
					bool gone=false;
					while(kill[flag]==true){
						flag++;
						if(flag>n){
							gone=true;
							break;
						}
					}
					if(gone)break;
					if(x2[flag]-where>r)break;
					r-=(x2[flag]-where);
					if(a2[flag]<=power){
						power+=a2[flag];
						where=x2[flag];
						kill[flag]=true;
					}
					else{
						ri=false;
						le=true;
					}
				}
				if(le){
					long long int flag=lower_bound(x2+1,x2+n+1,where)-x2;
					flag--;
					bool gone=false;
					while(kill[flag]==true){
						flag--;
						if(flag<1){
							gone=true;
							break;
						}
					}
					if(gone)break;
					if(where-x2[flag]>r)break;
					r-=(where-x2[flag]);
					if(a2[flag]<=power){
						power+=a2[flag];	
						where=x2[flag];
						kill[flag]=true;
					}
					else{
						ri=true;
						le=false;
					}
				}
			}
			printf("%lld ",power);
			for(long long int i=1;i<=n;i++)a2[i]=monster[i].a;
			for(long long int i=1;i<=n;i++)x2[i]=monster[i].x;
			memset(kill,0,sizeof(kill));
		}
		printf("\n");
		memset(a2,0,sizeof(a2));
		memset(x2,0,sizeof(x2));
		memset(kill,0,sizeof(kill));
		for(long long int i=1;i<=n;i++){
			monster[i].a=0;
			monster[i].x=0;
		}
	}
	return 0;
}