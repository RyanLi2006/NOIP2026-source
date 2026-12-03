#include<bits/stdc++.h>
using namespace std;
int x[600005],f[600005];
long long b;
int y;
long long r;
int n,q;
long long nt;

long long tp[200005];
long long ssum[200005];
void te(){
	long long sum=0;
	for(int i=1;i<=n;i++){
		tp[i]=max(tp[i-1],f[i]-sum);
		sum+=f[i];
		ssum[i]=sum;
	}
	for(int i=1;i<=q;i++){
		scanf("%lld%d%lld",&b,&y,&r);
		int fx1=upper_bound(x+1,x+1+n,r+y)-x-1;
		int fx2=upper_bound(tp+1,tp+1+n,b)-tp-1;
		int fx=min(fx1,fx2);
		cout<<ssum[fx]+b<<" ";
	}
	cout<<endl;
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
//			cin>>f[i];
			scanf("%d",&f[i]);
		}
		for(int i=1;i<=n;i++){
//			cin>>x[i];
			scanf("%d",&x[i]);
		}
		
		//c>=15&&c<=17
		if(c>=15&&c<=17){
			te();
			continue;
		}
		
		
		for(int i=1;i<=q;i++){
//			cin>>b>>y>>r;
			scanf("%lld%d%lld",&b,&y,&r);
			int nx=upper_bound(x+1,x+1+n,y)-x-1;
//			cout<<nx;
			nt=0;
			int tt=1;
			bool flag=0;
			int ll=nx;
			int rr=nx+1;
			while(nt<=r){
				int nnx;
				if(tt>0){
					nnx=rr;
					rr++;
				}else{
					nnx=ll;
					ll--;
				}
//				cout<<nnx<<" ";
				if(nnx>n)break;
				if(nnx<1)break;
				nt+=abs(y-x[nnx]);
//				cout<<nt<<" ";
				if(nt>r)break;
				y=x[nnx];
				//nx=nnx;
				if(b>=f[nnx]){
					b+=f[nnx];
					flag=0;
				}else{
					if(tt>0)rr--;
					else ll++;   
					tt=-tt;
					if(flag)break;
					flag=1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
