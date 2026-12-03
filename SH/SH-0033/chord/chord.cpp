#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a<b)
			swap(a,b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		long long ans=1ll*a*b;
		for(long long i=1;i*i<=(a-b);i++){
			if((a-b)%i==0){
				long long x=i*((b+i-1)/i)-b;
//				cout<<i<<" "<<x<<endl;
				ans=min(ans,1ll*(a+x)*(b+x)/i);
				x=(a-b)/i*((b+(a-b)/i-1)/((a-b)/i))-b;
//				cout<<(a-b)/i<<" "<<x<<endl;
				ans=min(ans,1ll*(a+x)*(b+x)/((a-b)/i));
			}
		}
		printf("%lld\n",ans);
	}
} 
