#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
struct node{
	long long x,fi;
}ani[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long n,q,a;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&ani[i].fi);
		}
		long long maxn,minn;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a);
			ani[i].x=a;
			if(i==1){
				maxn=a;minn=a;
			}
			else {
				maxn=max(a,maxn);minn=min(a,minn);
			}
		}
		sort(ani+1,ani+n+1,cmp);
		for(int i=1;i<=q;i++){
			long long b,y,r,le,ri;
			scanf("%lld %lld %lld",&b,&y,&r);
			if(y>maxn){
				printf("%d ",b);
				continue;
			}
			if(y<minn){
				le=0,ri=1;
			}
			else{
				le=0,ri=n;
				while(abs(le-ri)>1){
					int mid=(le+ri)/2;
					if(ani[mid].x<y){
						le=mid;
					}
					else{
						ri=mid;
					}
				}
				if(le==ri)le--;
			}
			bool flag=0;
			while(r>=(abs(y-(flag?ani[le].x:ani[ri].x)))){
				r-=(abs(y-(flag?ani[le].x:ani[ri].x)));
				y=(flag?ani[le].x:ani[ri].x);
				if(b>=(flag?ani[le].fi:ani[ri].fi)){
					b+=(flag?ani[le].fi:ani[ri].fi);
					if(flag==0){
						ri++;
					}
					else{
						le--;
					}
				}
				else{
					flag^=1;
					if(b<(flag?ani[le].fi:ani[ri].fi)){
						break;
					}
				}
				if(y>=ani[n].x&&flag==0){
					break;
				}
				if(y<=ani[1].x&&flag==1){
					break;
				}
				if(le<0)break;
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	return 0;
} 
