#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long n,q;
		scanf("%lld%lld",&n,&q);
		long long a[1000000],x[1000000];
	    long long at[100000000];
	    for(int i=0;i<100000000;i++)at[i]=0;
		for(int i=0;i<n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=0;i<n;i++){
			scanf("%lld",&x[i]);
			at[a[i]]=x[i];
		}
		long long b[1000000],y[1000000],r[1000000],ans[1000000];
		for(int i=0;i<q;i++){
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
			long long wz=y[i],fx=1,att=b[i],js=0;
			for(int j=0;j<r[i];j++){
				if(fx)wz++;
				else wz--;
				if(at[wz]==0)continue;
				if(at[wz]<att){
					att+=at[wz];
					js=0;
				}
				else {
					fx=-fx;
					js++;
				}
				if(js==2)break;
			}
			ans[i]=att;
		}
		for(int i=0;i<q;i++){
			printf("%lld",ans[i]);
			cout<<" ";
		}
		cout<<endl;
	}
	return 0;
} 