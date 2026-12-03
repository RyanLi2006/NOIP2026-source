#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],x[N];
long long xt[N],yt[N];
long long sum1[N],sum2[N];
long long st[N][22],st2[N][22];
int lo[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	lo[1]=0;
	for(int i=2;i<=N-4;++i) lo[i]=lo[i/2]+1;
	while(T--){
		int n,q;scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%d",a+i);
		for(int i=1;i<=n;++i) scanf("%d",x+i);
		for(int i=0;i<=n+1;++i) sum1[i]=sum2[i]=0;
		for(int i=0;i<=n+1;++i) xt[i]=yt[i]=0;  
		for(int i=1;i<=n;++i) sum1[i]=sum1[i-1]+a[i];
		for(int i=n;i>0;--i) sum2[i]=sum2[i+1]+a[i];
		for(int i=1;i<=n;++i){
			xt[i]=2*sum1[i-1]-sum1[i];
			yt[i]=2*sum2[i+1]-sum2[i];
		}
		for(int i=0;i<=n+1;++i)
			for(int j=0;j<=21;++j) st[i][j]=st2[i][j]=0;
		for(int i=1;i<=n;++i) st2[i][0]=yt[i],st[i][0]=xt[i];
		for(int j=1;j<=21;++j){
			for(int i=1;i+(1<<j)-1<=n;++i){
				st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
				st2[i][j]=min(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
			}
		}
		while(q--){
			long long b,r;
			int y;
			scanf("%lld%d%lld",&b,&y,&r);
			int ll=1,rr=n;
	//		cout<<"pos"<<y<<endl;
			while(ll<=rr){
				const int mid=(ll+rr)>>1;
			//	cout<<xx[mid]<<"s"<<y<<endl;
				if(x[mid]<y) ll=mid+1;
				else rr=mid-1; 
			}
			int t=rr;
			long long bb=b;
		//	cout<<ll<<" "<<rr<<endl;
			while(r){
				int ll2=ll,rr2=rr;
				int ll1=rr+1,rr1=n;
				int id=rr+1;
				while(ll1<=rr1){
					const int mid=(ll1+rr1)/2;
					if(r-(x[mid]-y)>=0&&min(st[id][lo[mid-id+1]],st[mid-(1<<lo[mid-id+1])+1][lo[mid-id+1]])>=sum1[id-1]-b) ll1=mid+1;
					else rr1=mid-1;
				}
		//		cout<<ll1<<"a"<<rr1<<endl;
				if(ll1>n){
					rr=n;
					break;
				}
				if(r-(x[ll1]-y)<0){
					rr=ll1-1;
					break;
				}
				b+=sum1[rr1]-sum1[rr];
				
				rr=rr1;
				r-=(x[ll1]-y);
			//	cout<<b<<" "<<r<<endl;
				y=x[ll1];
				ll1=1,rr1=ll-1;
				id=ll-1;
				while(ll1<=rr1){
					const int mid=(ll1+rr1)/2;
					if(r-(y-x[mid])>=0&&min(st2[mid][lo[id-mid+1]],st2[id-(1<<lo[id-mid+1])+1][lo[id-mid+1]])>=sum2[id+1]-b) rr1=mid-1;
					else ll1=mid+1;
				}
			//	cout<<ll1<<"b"<<rr1<<endl;
				if(rr1<1){
					ll=1;
					break;
				}
				if(r-(y-x[rr1])<0){
					ll=rr1+1;
					break;
				}
				b+=sum1[ll-1]-sum1[ll1-1];
		//		cout<<b<<endl;
				ll=ll1;
				r-=(y-x[rr1]);
				y=x[rr1];
				if(ll2==ll&&rr2==rr) break; 
			//	cout<<ll<<" "<<rr<<" "<<r<<" "<<b<<endl;
			}
		//	cout<<ll<<' '<<rr<<endl;
			long long ans=bb+sum1[rr]-sum1[ll-1];
			printf("%lld ",ans);
	//		puts("jieshu");
		}
		puts("");
	}
	return 0;
}
