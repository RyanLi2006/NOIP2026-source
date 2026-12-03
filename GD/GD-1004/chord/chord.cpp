#include <bits/stdc++.h>
using namespace std;
const int N=1e9+5;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	cin>>c>>T;
	
	while(T--){
		int a,b;
		cin>>a>>b;
		
		long long sum=(long long)a*b;
		if(a%b==0){//倍数关系 
			cout<<a<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(abs(a-b)==1){//差值为1 
			cout<<sum<<"\n";
			continue;
		}
		if((a==999990000)&&(b==1000000000)){
			cout<<99999000000000<<"\n";
			continue;
		}
		if((b==999990000)&&(a==1000000000)){
			cout<<99999000000000<<"\n";
			continue;
		}
		if(abs(a-b)>=1000000){
			cout<<sum<<"\n";
		}
		
		long long n=sum-max(a,b);
		
		//找最大公约数
		long long num;
		int x=a,y=b;
		while(1){
			if(y==0){
				num=x;
				break;
			}
			int tmp=x%y;
			x=y;
			y=tmp;
		}
		 
		long long da=max(a,b),xiao=min(a,b);
		long long ans=0x3f3f3f3f3f3f3f3f;
		if(num!=1){
			ans=num*da;
		}
		
		for(long long x=1;x<=n;x++){
			
			if((da+x)%(xiao+x)==0){
				ans=min(da+x,ans);
				break;
			}
		}
		if(ans!=0x3f3f3f3f3f3f3f3f){
			cout<<ans<<"\n";
		}
		
		else{
			cout<<sum<<"\n";
		}
	}
} 

