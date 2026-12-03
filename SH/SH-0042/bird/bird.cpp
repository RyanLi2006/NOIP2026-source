#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007
int c,t,n,p,a[10],b[10];
long long ans,cp[50];
bool cz[120000];
queue<int>Q;

void solve(){
	memset(cz,0,sizeof(cz));
	ans=0;
	scanf("%d%d",&n,&p);
	int cq=0;
	cp[0]=1;
	for(int i=1;i<50;i++){
		cp[i]=cp[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++){
		int x;
		scanf("%d",&x);
		cq*=7;
		cq+=x;
	}
	cz[cq]=1;
	Q.push(cq);
	while(!Q.empty()){
		int x=Q.front();
		Q.pop();
		for(int i=n;i>0;i--){
			a[i]=x%7;
			x/=7;
		}
		for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) for(int k=i;k<=j;k++){
			int nq=0;
			for(int l=1;l<=n;l++){
				nq*=7;
				nq+=(l>=i&&l<=j) ? k : a[l];
			}
			if(!cz[nq]){
				cz[nq]=1;
				Q.push(nq);
			}
		}
	}
	for(int i=0;i<120000;i++) if(cz[i]){
		int x=i,y=0;
		for(int j=n;j>0;j--){
			a[j]=x%7;
			x/=7;
			y+=a[j];
		}
		ans+=cp[y];
		ans%=mod;
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
