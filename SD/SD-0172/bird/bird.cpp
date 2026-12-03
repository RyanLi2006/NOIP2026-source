#include <iostream>
#include <cstdio>
#include <set>
using namespace std;
const long long p=1000000007;
int c,t,n,a[10001];
long long s,ans;
set<long long>st;
long long qp(long long x,long long y){
	if(!y)return 1ll;
	long long tmp=qp(x,y>>1);
	tmp*=tmp;
	tmp%=p;
	if(y&1){
		tmp*=x;
		tmp%=p;
	}
	return tmp;
}
long long cod(){
	long long ret=0;
	for(int i=1;i<=n;i++){
		ret+=a[i]*qp(n,i);
		ret%=p; 
	}
	return ret;
}
long long vl(){
	long long ret=0;
	for(int i=1;i<=n;i++){
		ret+=a[i];
	}
	ret=qp(s,ret);
	return ret;
}
void dfs(){
	st.insert(cod());
	ans+=vl();
	ans%=p;
	int b[11];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int l=j;l<=k;l++){
					b[l]=a[l];
					a[l]=i;
				}
				if(!st.count(cod())){
					dfs();
				}
				for(int l=j;l<=k;l++){
					a[l]=b[l];
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&s);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}st.clear();
		ans=0;
		dfs();
		printf("%lld\n",ans);
	}
	return 0;
}
