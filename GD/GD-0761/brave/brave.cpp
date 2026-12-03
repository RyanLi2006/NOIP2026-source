#include<bits/stdc++.h>
#define debug if(0)
#define ll long long
using namespace std; 
const ll N=1e6+10;
ll c,t,a[N],n,q,x[N],s[N],b,y,r,vis[N];
bool disabled[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
	//debug printf("\n----------------------------------------\n");
		scanf("%lld%lld",&n,&q);
		for(ll i=1;i<=n;i++){
			scanf("%lld",a+i);
			s[i]=s[i-1]+a[i];
		}
			
		for(ll i=1;i<=n;i++){
			scanf("%lld",x+i);
		}//printf("a\n");
		
		//if(0){
		//	printf("x:\n");
		//	for(ll i=1;i<=n;i++){
		//		printf("%lld ",x[i]);
		//	}printf("\n");
		//}//if(0){
		//	printf("a:\n");
		//	for(ll i=1;i<=n;i++){
		//		printf("%lld ",a[i]);
		//	}printf("\n");
	//	}
		if(c==18||c==19){
			
		}else{
			while(q--){
			for(ll i=0;i<=n+1;i++){
				disabled[i]=0;
				vis[i]=0;
			}
			//debug printf("\n------------\n");
			scanf("%lld%lld%lld",&b,&y,&r);
		//debug printf("b:%lld y:%lld r:%lld\n",b,y,r);
		//debug printf("n:%lld\n",n);
			ll ss=lower_bound(x+1,x+1+n,y)-x;
			if(ss>n){
				printf("%lld ",b);;
				continue;
			}
			ll sign=1;
			ll t=0,pos=y;
			//printf("r:%lld\n",r);
			while(t<r){
				/*debug{
					printf("\n----\n");
					printf("t:%lld\n",t);
					printf("b:%lld\n",b);
					printf("x[%lld]=%lld x[%lld]=%lld\n",ss,x[ss],ss+sign,x[ss+sign]);
					printf("a[%lld]=%lld a[%lld]=%lld\n",ss,a[ss],ss+sign,a[ss+sign]);
					printf("pos:%lld\n",pos);
				}*/
				
				ll i=ss;
				vis[i]++;
				if(!disabled[i] and vis[i]>4){
					break;
				}
				if(t+abs(x[i]-pos)>r)
					break;
				if(disabled[i]){
					
					//debug printf("t before:%lld\n",t); 
					t+=abs(x[i]-pos);
			//	debug printf("t after:%lld\n",t); 
					pos=x[ss];
					ss+=sign;
				
				if(ss<1||ss>n)
					break;
					continue;
				}
				//debug{
			//		printf("b:%lld a[%lld]=%lld\n",b,i,a[i]);
			//	}
				if(b>=a[i]){
					b+=a[i];
					//debug printf("b+=%lld\n",a[i]);
					disabled[i]=1;
				}else
					sign=-sign;
		//	debug	printf("t before:%lld\n",t); 
				t+=abs(x[i]-pos);
		//	debug	printf("t after:%lld\n",t); 
				pos=x[ss];
				ss+=sign;
				
				if(ss<1||ss>n)
					break;
	//	debug	printf("ss:%lld\n pos:%lld\n",ss,pos);
			}printf("%lld ",b);
	//	debug	printf("b\n");
		}printf("\n");
		
		}
			
		
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

