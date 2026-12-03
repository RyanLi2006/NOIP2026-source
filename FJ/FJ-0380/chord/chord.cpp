#include<bits/stdc++.h>
#define int long long
using namespace std;
bool qqqq(int xq){
	for(int i=2;i*i<=xq;i++){
		if(xq%i==0){
			return 0;
		}
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int v,n,a,b;
	scanf("%lld%lld",&v,&n);
	for(int i=0;i<n;i++){
		scanf("%lld%lld",&a,&b);
		int x=a;
		if(a-b<0){a=b;b=x;}
		x=a-b;
		if(a==b||b==1)printf("%lld\n",a);
		else if(x==1)printf("%lld\n",a*b);
		else if(qqqq(x)&&x>=b)printf("%lld\n",x*2);
		else{
			int ans=a*b;
			for(int j=0;j<=a*b;j++){
				for(int l=a;l<=a*b;l++){
					if(l%(a+j)==0&&l%(b+j)==0){
						if(ans>l)ans=l;
						break;
					}
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
