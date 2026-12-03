#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
typedef long long ll;
ll n[10001],q[10001],a[10001],x[10001],b[10001],y[10001],r[10001];
ll ans[10001][10001],z[10001];
ll e,f,g;
vector<ll> xmax;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%d %d",&C,&T);
	for(int i=1;i<=T;++i){
		scanf("%lld %lld",&n[i],&q[i]);
		for(int j=1;j<=n[i];++j){
			scanf("%lld",&a[j]);
		}//魔怪的攻击力 
		for(int j=1;j<=n[i];++j){
			scanf("%lld",&x[j]);
			xmax.push_back(x[j]);
		}//魔怪的坐标 
		for(int j=1;j<=q[i];++j){
			scanf("%lld%lld%lld",&b[j],&y[j],&r[j]);
			e=b[j]; f=y[j]; g=r[j];
		}
	}
	//b代表初始攻击力，y代表初始时的坐标，r代表时间
	for(int i=1;i<=T;++i){
		for(int j=1;j<=q[i];++j){
			ll t=max(xmax.front(),xmax.back());
			if(y[j]>t){
				ans[i][j]=b[j];
				break;
			}
			else{
				for(int k=1;k<=n[i];++k){
					if(x[k]>y[j]){
						if(b[j]>=a[k]){
							r[j]-=(x[k]-y[j]);
							if(r[j]<0){
								ans[i][j]=b[j];
								b[j]=e;
								y[j]=f;
								r[j]=g;
								break;
							}
							y[j]=x[k];
							b[j]+=a[k];
						}
						else{
							for(int m=k-1;m>=1;m--){
								ll t1=r[j]-=(y[j]-x[m]);
								if(a[m]<=b[j]&&t1>=0){
									r[j]-=y[j]-x[m];
									y[j]=x[m];
									b[j]+=a[m];
								}
								else{
									ans[i][j]=b[j];
									b[j]=e;
									y[j]=f;
									r[j]=g;
									z[j]=-1;
									break;
								}
							}
						}
					}
					
				}
			}
			if(z[j]=-1){
				continue;
			}
		}
	}
	for(int i=1;i<=T;++i){
		for(int j=1;j<=q[i];++j){
			printf("%lld ",ans[i][j]); 
		}
		printf("\n");
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000