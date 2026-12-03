#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,c,T,a[5005],b[5005];
ll ans,p,pw[1000005];
const ll md=1e9+7; 
bool d[50005];
void dfs(int x,int y) {
	if(d[x]) {
		return;
	}
	d[x]=true;
	//cout<<x<<" "<<y<<endl;
	ans=(ans+pw[y])%md;
	int s,sum;
	for(int i=0;i<n;i++) {
		s=x,sum=y;
		for(int j=i;j>=0;j--) {
			s=s-(s/b[j]%(n+1))*b[j]+(i+1)*b[j];
			sum=sum-(s/b[j]%(n+1))+(i+1);
			for(int k=i,s1=s,sum2=sum;k<n;k++) {
				s1=s1-(s1/b[k]%(n+1))*b[k]+(i+1)*b[k];
				sum2=sum2-(s1/b[k]%(n+1))+(i+1);
				//else {
					//s1=s;
					//sum2=sum;
				//}
				//cout<<x<<" "<<s<<" "<<i+1<<" "<<j<<" "<<k<<" "<<s1<<endl;
				dfs(s1,sum2);
			}
		}
	}
}
void solve() {
	int s=0,sum=0;
	b[0]=1;
	for(int i=1;i<n;i++) {
		b[i]=b[i-1]*(n+1);
	}
	for(int i=0;i<n;i++) {
		s+=b[i]*a[i];
		sum+=a[i];
	}
	dfs(s,sum);
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	//if(c<=6) {
		while(T--) {
			ans=0;
			memset(d,0,sizeof d);
			scanf("%d%lld",&n,&p);
			pw[0]=1;
			for(int i=1;i<=n*n;i++) {
				pw[i]=pw[i-1]*p%md;
			}
			for(int i=0;i<n;i++) {
				scanf("%d",a+i); 
			}
			solve();
			printf("%lld\n",ans);
		}
	/*}
	while(T--) {
		scanf("%d",&n);
		for(int i=0;i<n;i++) {
			scanf("%d",a+i); 
		}
	}*/
	return 0;
}
