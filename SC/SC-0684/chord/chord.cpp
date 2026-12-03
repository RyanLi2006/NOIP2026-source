#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long num1,long long num2){
	if(num1%num2==0) return num2;
	return gcd(num2,num1%num2);
}
long long gbs(long long x,long long y){
	return (x*y)/(gcd(x,y));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >>c>>t;
	while(t--){
		cin >>a>>b;
		long long maxn=max(a,b),minn=a+b-maxn,cha=maxn-minn;
		if(maxn%minn==0){
			cout <<maxn;
		}
		else if(cha==1){
			cout <<maxn*minn;
		}
		else{
			long long ans=gbs(maxn,minn);
			for(int i=1;i<=cha+1;i++){
				int xx=maxn+i,xy=minn+i;
				ans=min(ans,gbs(xx,xy));
			}
			cout <<ans;
		}
		cout <<endl;
	}
	
	return 0;
}