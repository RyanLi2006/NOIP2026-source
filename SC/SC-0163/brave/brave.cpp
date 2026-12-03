#include <bits/stdc++.h>
using namespace std; 

//纯模拟 for 20pts
const int N=5e5+100;
int c,T,n,q,a[N],x[N],pos0,posn,cnt;
long long t0,tn,ans,delta,ab0,abn;
bool face=1,flag;
long long minaneed[N],sum[N];

queue<int> lq,rq;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=15&&c<=17){
		while(T--){
			scanf("%d%d",&n,&q);
			for(int i=1; i<=n; i++)sum[i]=0;
			for(int i=1; i<=n; i++)scanf("%d",&a[i]);
			for(int i=1; i<=n; i++)scanf("%d",&x[i]);
			for(int i=1; i<=n; i++){
				minaneed[i]=max(a[i]-sum[i-1],minaneed[i-1]);
				sum[i]=sum[i-1]+a[i];
			}
//			for(int i=1; i<=n; i++){
//				cout<<minaneed[i]<<" ";
//			}
//			cout<<endl;
			while(q--){
				scanf("%lld%d%lld",&ab0,&pos0,&t0);
				posn=upper_bound(minaneed+1,minaneed+1+n,ab0)-minaneed-1;
				//cout<<posn<<endl;
				printf("%lld ",sum[posn]+ab0);
			}
		}
		return 0;
	}
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1; i<=n; i++)scanf("%d",&a[i]);
		for(int i=1; i<=n; i++)scanf("%d",&x[i]);
		while(q--){
			scanf("%lld%d%lld",&ab0,&pos0,&t0);
			abn=ab0;
			posn=pos0;
			tn=t0;
			while(!lq.empty())lq.pop();
			while(!rq.empty())rq.pop();
			for(int i=1; i<=n; i++){
				if(x[i]>pos0)rq.push(i);
			}
			for(int i=n; i>=1; i--){
				if(x[i]<pos0)lq.push(i);
			}
			face=1;
			flag=0;
			cnt=0;
			while(tn){
				if(cnt>1000000){
					printf("%lld ",abn);
					break;
				}
				while(!rq.empty()){
					cnt++;
					delta=x[rq.front()]-posn;
					//if(ab0==11)cout<<delta<<endl;
					if(delta<=tn){
						if(a[rq.front()]<=abn){
							abn+=a[rq.front()];
							tn-=delta,posn=x[rq.front()];
							rq.pop();
						}else{
							face=0;
							tn-=delta,posn=x[rq.front()];
							break;
						}
					}else{
						tn=0;
						if(!flag)printf("%lld ",abn);
						flag=1;
						break;
					}
				}
				if(!flag&&rq.empty()&&face==1){
					flag=1;
					printf("%lld ",abn);
					break;
				}
				while(!lq.empty()){
					cnt++;
					delta=posn-x[lq.front()];
					if(delta<=tn){
						if(a[lq.front()]<=abn){
							abn+=a[lq.front()];
							tn-=delta,posn=x[lq.front()];
							lq.pop();
						}else{
							face=1;
							tn-=delta,posn=x[lq.front()];
							break;
						}
					}else{
						tn=0;
						if(!flag)printf("%lld ",abn);
						flag=1;
						break;
					}
				}
				if(!flag&&lq.empty()&&face==0){
					flag=1;
					printf("%lld ",abn);
					break;
				}
			}
		}
		printf("\n");
	}
	return 0;
}