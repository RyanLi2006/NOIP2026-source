#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,l,r,pl,pr,now,np,a[N],x[N],Log[N];
long long atk,tim,s1[N],s2[N],maxn1[N][21],maxn2[N][21];//80MB
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		s1[0]=s2[n+1]=0;
		for(int i=1;i<=n;i++) s1[i]=s1[i-1]+a[i];
		for(int i=n;i>=1;i--) s2[i]=s2[i+1]+a[i];
		for(int i=1;i<=n;i++){
			maxn1[i][0]=1ll*a[i]-s1[i-1];
			maxn2[i][0]=1ll*a[i]-s2[i+1];
		}
		Log[0]=-1; 
		for(int i=2;i<=n;i++) Log[i]=Log[i>>1]+1;
		for(int j=1;j<=Log[n];j++) for(int i=1;i<=n-(1<<j)+1;i++) maxn1[i][j]=max(maxn1[i][j-1],maxn1[i+(1<<j-1)][j-1]);
		for(int j=1;j<=Log[n];j++) for(int i=(1<<j);i<=n;i++) maxn2[i][j]=max(maxn2[i][j-1],maxn2[i-(1<<j-1)][j-1]);
		for(int i=1;i<=q;i++){
			scanf("%lld%d%lld",&atk,&now,&tim);
			np=upper_bound(x+1,x+n+1,now)-x;
			r=np;
			l=np-1;
			while(tim){
				pl=l;
				pr=r;
				for(int j=Log[n-r+1];j>=0;j--){
					if(r+(1<<j)-1>n) continue;
					if(atk-s1[r-1]>=maxn1[r][j]&&x[r+(1<<j)-1]-now<=tim){
						atk+=s1[r+(1<<j)-1]-s1[r-1];
						r+=1<<j;
						tim-=x[r-1]-now;
						now=x[r-1];
					}
				}
				if(r>n||x[r]-now>tim) break;
				tim-=x[r]-now;
				now=x[r];
				for(int j=Log[l];j>=0;j--){
					if(l-(1<<j)+1<1) continue;
					if(atk-s2[l+1]>=maxn2[l][j]&&now-x[l-(1<<j)+1]<=tim){
						atk+=s2[l-(1<<j)+1]-s2[l+1];
						l-=1<<j;
						tim-=now-x[l+1];
						now=x[l+1];
					}
				}
				if(l<1||now-x[l]>tim) break;
				tim-=now-x[l];
				now=x[l];
				if(pl==l&&pr==r) break;
			}
			printf("%lld",atk);
			if(i!=q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
