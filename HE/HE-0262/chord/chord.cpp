#include<bits/stdc++.h> 
using namespace std;
int c,t;
long long a,b,ans1=100000005,ans=100000005;
long long zxgb(long long x,long long y){//ÕÒ×îÐ¡¹«±¶ 
	long long it=min(x,y);
	long long j=1;
	for(long long i=2;i<=it;i++){
		if(x%i==0 && y%i==0){
			j=i;
		}
	}
	return (x/j)*(y/j)*j;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=100000005;
		scanf("%lld%lld",&a,&b);
		if(a==1 || b==1){
			ans=max(a,b);
			printf("%lld\n",ans);
			continue;
		}
		if(a%b==0 || b%a==0){
			ans=max(a,b);
			printf("%lld\n",ans);
			continue;
		}
		if(a-b==1 || a-b==-1){
			ans=a*b;
			printf("%lld\n",ans);
			continue;
		}
		long long na=a,nb=b;
		for(long long i=1;i<=max(a,b);i++){
			
			ans1=zxgb(na,nb);
			//cout<<ans1<<"&&&"<<endl;
			ans=min(ans1,ans);
			if(na%nb==0 || nb%na==0) break;
			na++;
			nb++;
		}
		printf("%lld\n",ans);
		//zxgb(a,b);
	
	}
	
	
	return 0;
}
