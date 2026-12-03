//貌似规律：令|a-b|=x，x==0 : ans=a , x==1 : ans=a*b 
//否则可能把小的遍历到x，取最小，或小的也大于x , 结果应为先小后大
//x为质数时，a与b均能被x整除时最小 -> 似乎这是普适的
#include <bits/stdc++.h>
using namespace std;
long long c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(10<=c && c<=12){
		while(T--){
			cin>>a>>b;
			long long ans=0;
			ans=a*b;
			cout<<ans<<'\n';
		}
	}else if(13<=c && c<=15){
		while(T--){
			cin>>a>>b;
			long long ans=a*b/__gcd(a,b);
			for(int i=1;i<=abs(a-b);i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';
		}
	}else if(16<=c && c<=18){
		while(T--){
			cin>>a>>b;
			long long sub=abs(a-b);
			long long x=a%sub;
			a+=(sub-x)%sub; b+=(sub-x)%sub;
			long long ans=a*b/__gcd(a,b);
			cout<<ans<<'\n';
		}
	}else{
		while(T--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			if(a==b){
				cout<<a<<'\n';
				continue;
			}
			long long sub=abs(a-b);
			long long ans=a*b/__gcd(a,b);
			for(int i=1;i<=sub;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
				if(b+i>ans) break;   //没有潜力了
			}
			cout<<ans<<'\n';
		}
	}
	
	
	return 0;
}