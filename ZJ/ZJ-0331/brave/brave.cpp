#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb(x) push_back(x);
#define lb lower_bound
ll a[500005],x[500005],s[500005];
ll dp1[500500][30][2],dp2[500500][30][2];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		int n,q;scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		/*if(T==0){
			printf("\n\n\n");
			for(int i=1;i<=n;i++)printf("%lld ",a[i]);
			for(int i=1;i<=n;i++)printf("%lld ",x[i]);
			printf("\n\n\n");
		}*/
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=0;i<=20;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				if(i==0){
					dp1[j][i][0]=a[j];
					dp1[j][i][1]=0;
					continue;
				}
				int r=j+(1<<i-1)-1;
				if(s[r]-s[j-1]>=dp1[r+1][i-1][0])dp1[j][i][0]=dp1[j][i-1][0];
				else dp1[j][i][0]=max(dp1[j][i-1][0],dp1[r+1][i-1][0]-s[r]+s[j-1]);
				dp1[j][i][1]=dp1[j][i-1][1]+dp1[r+1][i-1][1]+x[r+1]-x[r];
			}
		}
		for(int i=0;i<=20;i++){
			for(int j=(1<<i);j<=n;j++){
				
				if(i==0){
					dp2[j][i][0]=a[j];
					dp2[j][i][1]=0;
					continue;
				}
				int l=j-(1<<i-1)+1;
				if(s[j]-s[l-1]>=dp2[l-1][i-1][0])dp2[j][i][0]=dp2[j][i-1][0];
				else dp2[j][i][0]=max(dp2[j][i-1][0],dp2[l-1][i-1][0]-s[j]+s[l-1]);
				dp2[j][i][1]=dp2[j][i-1][1]+dp2[l-1][i-1][1]+x[l]-x[l-1];
			}
		}
		//printf("%d%d\n",n,q);
		//printf("%d\n",n);
		/*for(int i=0;i<=10;i++){
			for(int j=1;j<=n;j++)printf("%lld ",dp2[j][i][0]);
			printf("\n");
		}*/
		while(q--){
			ll b,y,r;scanf("%lld%lld%lld",&b,&y,&r);
			//if(T==0)printf("\n\n%lld %lld %lld\n\n",b,y,r);
			ll st=y;
			int idd=lb(x+1,x+n+1,y)-x;
			int b1=1,b2=1,d=1,t1=idd,t2=idd-1,ti=20,op1=0,op2=0;
			int ss=0;
			while(r>0&&(t1<=n||t2>=1)&&ss<=1e6){
				op1=op2=0;
				if(d==1){
					if(t1>n)break;
					if(r<dp1[t1][0][1]+abs(st-x[t1]))break;
					for(int i=20;i>=0;i--){
						ti=i-1;
						int rt=t1+(1<<i)-1;
						if(rt>n)continue;
						if(b<dp1[t1][i][0])continue;
						//op1=1;
						if(r<dp1[t1][i][1]+abs(st-x[t1]))continue;
						//printf("%d\n\n",ti);
						//printf("    %d %lld %lld\n",d,t1,rt);
						r-=dp1[t1][i][1]+abs(st-x[t1]);
						b+=s[rt]-s[t1-1];
						t1=rt+1;
						b2=1;
						st=x[rt];
						//break;
					}
					
					
						b1=0;
						if(b2==0)break;
						if(b>=a[t1]&&t1<=n)break;
						r-=2*abs(st-x[t1]);
						d=2;ti=20;op2=0;
					
				}
				else if(d==2){
					if(t2<1)break;
					if(r<dp2[t2][0][1]+abs(st-x[t2]))break;
					for(int i=20;i>=0;i--,ti--){
						
						int lt=t2-(1<<i)+1;
						if(lt<1)continue;
						if(b<dp2[t2][i][0])continue;
						//op2=1;
						if(r<dp2[t2][i][1]+abs(st-x[t2]))continue;
						r-=dp2[t2][i][1]+abs(st-x[t2]);
						b+=s[t2]-s[lt-1];
						//printf("     %lld %lld\n",t2,lt);
						t2=lt-1;
						//printf("   !");
						ti=i-1;
						b1=1;
						//break;
					}
						b2=0;
						if(b1==0)break;
						if(b>=a[t2]&&t2>=1)break;
						r-=2*abs(st-x[t2]);
						d=1;ti=20;op1=0;
					
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}