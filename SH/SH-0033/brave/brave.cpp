#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],sum[500010],b,y,ti;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
//			if(t==100000-6761)
//				cout<<i<<":"<<a[i]<<" "; 
		}
		x[0]=-1<<30;
		x[n+1]=1<<30;
//		cout<<"#";
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(int i=0;i<q;i++){
			scanf("%lld%lld%lld",&b,&y,&ti);
			int st=lower_bound(x+1,x+n+1,y)-x,l=st,r=st-1,dir=1;
//			ti-=x[i]-y;
//			y=x[i];
//			cout<<"st:"<<st<<endl;
			int lc=1,rc=1;
			while(1){
//				cout<<ti<<" "<<y<<" "<<b<<","<<l<<" "<<r<<" "<<dir<<endl;
				if((!lc&&!rc)||(r==n&&dir==1)||(l==1&&dir==0)){
							printf("%lld ",b);
							break;
				}
				if(dir){
					int L=r+1,R=n,mid;
					while(L<=R){
						mid=(L+R)/2;
						if(sum[mid]-sum[r]<=b)
							L=mid+1;
						else
							R=mid-1;
					}
//					cout<<"2 ed:"<<L<<" "<<R<<endl;
					if(ti<=x[R]-y){
						int ed=upper_bound(x+1,x+n+1,ti+y)-x-1;
						printf("%lld ",b+max(0ll,sum[ed]-sum[r]));
						break;
					}
					if(R>r){
//						cout<<"->1\n";
						b=b+sum[R]-sum[r];
						r=R;
						ti-=x[R]-y;
						y=x[R];
						lc=rc=1;
					}
					else{
//						cout<<"->2\n";
						ti-=x[R+1]-y;
						if(ti<=0){
							printf("%lld ",b);
							break;
						}
						y=x[R+1];
						dir=0;
						rc=0;
					}
				}
				else{
					int L=1,R=l-1,mid;
					while(L<=R){
						mid=(L+R)/2;
						if(sum[l-1]-sum[mid-1]<=b)
							R=mid-1;
						else
							L=mid+1;
					}
					if(ti<=y-x[L]){
						int ed=lower_bound(x+1,x+n+1,y-ti)-x;
						printf("%lld ",b+max(0ll,sum[l-1]-sum[ed-1]));
						break;
					}
					if(L<l){
						b=b+sum[l-1]-sum[L-1];
						l=L;
						ti-=y-x[L];
						y=x[L];
						lc=rc=1;
					}
					else{
						ti-=y-x[L-1];
						if(ti<=0){
							printf("%lld ",b);
							break;
						}
						y=x[L-1];
						dir=1;
						lc=0;
					}
				}
			}
		}
		putchar('\n');
	} 
} 
