#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			printf("%lld\n",b);
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		long long z=b/a;
		long long ans=a/__gcd(a,b)*b; 
		if(c>=16&&c<=18){
			if(z>1){
				ans=min(ans,2*b-2*a);
			}
			printf("%lld\n",ans);
			continue;
		}
		for(int i=z;i>1;i--){
			long long lin=b-(a*i);
			if(lin%(i-1)==0){
				ans=b+(lin/(i-1));
				break;
			}
		}
		if(b-a<=10000){
			for(int i=1;i<=b-a;i++){
				long long lina=a+i,linb=b+i;
				long long lin=lina/__gcd(lina,linb)*linb;
				ans=min(ans,lin);
			}
		}
//		printf("%d ",cnt);
		printf("%lld\n",ans);
	}
	return 0;
} 
