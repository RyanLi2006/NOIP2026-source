#include<iostream>
using namespace std;
int op,t,a,b,c;
long long ans,MAXN=4e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> op >> t;
	while(t--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		c=max(a,b)-min(a,b);
		ans=MAXN;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,1ll*(a/i+(a%i!=0))*(b/i+(b%i!=0))*i);
				ans=min(ans,1ll*(a/(c/i)+(a%(c/i)!=0))*(b/(c/i)+(b%(c/i)!=0))*(c/i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 