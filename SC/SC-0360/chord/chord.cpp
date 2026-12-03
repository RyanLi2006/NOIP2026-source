#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int a,b,c,t;
int able[100000050];
int exgcd(int x,int y){
	if(y==0) return x;
	return exgcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%llu%llu",&a,&b);
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			printf("%llu\n",b);
			continue;
		}
		if(b-a==1){
			printf("%llu\n",a*b);
			continue;
		}
		int tot=0;
		for(int i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				tot++;
				able[tot]=i;
			}
		}
		int ans=1e17,minnj,minni;
		for(int i=1;i<=tot;i++){
			for(int j=1;j<=able[i];j++){
				int tmp=ans;
				ans=min(ans,j*(j*((b-a)/able[i])+(b-a)));
				if(ans<b){
					ans=tmp;
				}
				if(ans!=tmp){
					minnj=j;
					minni=able[i];
				}
			}
		}
		if(ans>a*b){
			ans=a*b;
		}
//		printf("%llu\n",-a+(minnj*(b-a)/minni));
//		printf("%lld\n",able[tot]);
//		printf("%lld\n",minnj);
		printf("%llu\n",ans);
	}
}