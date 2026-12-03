#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,zhi[100010],cn,q,shu[100010],mi;
inline void dfs(int u,long long g){
	if(u==cn+1){
		if(g>=a&&g-a<mi){
			mi=g-a;
		}
		return;
	}
	dfs(u+1,g);
	long long p=g;
	for(int i=1;i<=shu[u];++i){
		p*=zhi[u];
		dfs(u+1,p);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(shu,0,sizeof(shu));
		scanf("%lld%lld",&a,&b);
		x=abs(a-b);
		if(!x){
			printf("%lld\n",a);
		}
		else if(a%x==0&&b%x==0){
			printf("%lld\n",a*b/x);
		}
		else{
			if(x<a&&x<b){
				printf("%lld\n",((a/x+1)*x)*((b/x+1)*x)/x);	
			}
			else{
//				cout<<"wakuwaku";
				if(a>b){
					swap(a,b);
				}
				q=x;
				cn=0;
				for(int i=2;i*i<=x;++i){
					if(q%i==0){
						zhi[++cn]=i;
					}
					while(q%i==0){
						q/=i;
						shu[cn]++;
					}
				}
				if(q!=1){
					zhi[++cn]=q;
					shu[cn]=1;
				}
				mi=2e9;
				dfs(1,1);
				printf("%lld\n",(a+mi)*(b+mi)/__gcd(a+mi,b+mi));
			}
		}
	}
	return 0;
}
