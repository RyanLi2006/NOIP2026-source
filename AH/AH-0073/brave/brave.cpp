#include<bits/stdc++.h>
using namespace std;
#define N 200005
#define ll long long
ll a[N],b[N],d[N],ai,bi,t;
int c,T,n,q,v[N];
void work(){
	int l=0,r=n+1,x=1;
	while(l+1<r){
		int d=(l+r)/2;
		if(b[d]<bi)
			l=d;
		else r=d;
	}
	while((l>0||x==1)&&(r<=n||x==-1)){
		if(x==1){
			t-=b[r]-bi;
			if(t<0)
				break;
			bi=b[r];
			if(a[r]>ai){
				x=-1;
				v[r]++;
			}
			else ai+=a[r++];
		}
		else{
			t-=bi-b[l];
			if(t<0)
				break;
			bi=b[l];
			if(a[l]>ai){
				x=1;
				v[l]++;
			}
			else ai+=a[l--];
		}
		if(v[l]>1&&v[r]>1)
			break;
	}
	printf("%lld ",ai);
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&b[i]);
		if(c>14&&c<18){
			for(int i=1;i<=n;i++)
				d[i]=d[i-1]+a[i];
			for(int i=n;i>0;i--)
				d[i]=a[i]-d[i-1];
			for(int i=1;i<=n;i++){
				d[i]=max(d[i],d[i-1]);
				a[i]+=a[i-1];
			}
			while(q--){
				scanf("%lld %lld %lld",&ai,&bi,&t);
				int l=1,r=n;
				while(l<=r){
					int id=(l+r)/2;
					if(d[id]<=ai)
						l=id+1;
					else r=id-1;
				}
				int k=r;
				l=1,r=n;
				while(l<=r){
					int id=(l+r)/2;
					if(t+bi>=b[id])
						l=id+1;
					else r=id-1;
				}
				printf("%lld ",a[min(k,r)]+ai);
			}
			printf("\n");
			continue;
		}
		while(q--){
			for(int i=1;i<=n;i++)
				v[i]=0;
			scanf("%lld %lld %lld",&ai,&bi,&t);
			work();
		}
		printf("\n");
	}
	return 0;
}
