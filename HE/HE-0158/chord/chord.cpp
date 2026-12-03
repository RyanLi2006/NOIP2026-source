#include<bits/stdc++.h>
using namespace std;
long long solve(int a,int b){
	//寻找最小公倍数
	if(a<b) swap(a,b);
	if(a%b==0) return a;
	int A=a,B=b;
	long long ans=1;
	while(__gcd(A,B)!=1){
		int x=__gcd(a,b);
		A/=x,B/=x,ans*=x;
	}
	return ans*A*B;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c<=9)
{
	while(T--){
		int a,b;
		cin>>a>>b;
		long long ans=2e18;
		for(int i=0;i<=max(a,b);i++){
			ans=min(ans,solve(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
}
	if((c>=13&&c<=15))
{
	while(T--){
		int a,b;
		cin>>a>>b;
		long long ans=2e18;
		for(int i=0;i<=abs(a-b);i++){
			ans=min(ans,solve(a+i,b+i));
		}
		cout<<ans<<'\n';
	}
}
	if(c>=10&&c<=12){
		while(T--){
			long long a,b;
			cin>>a>>b;
			cout<<a*b<<'\n';
		}
	}
	if(c>=16&&c<=18){while(T--){
		long long a,b;
		cin>>a>>b;
		cout<<abs(a-b)*2<<'\n';
	}}
	if(c>=19){
		while(T--){long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		for(int i=0;i<=abs(a-b);i++){
			if((a+i)%(b+i)==0) {cout<<a+i<<'\n';break;}
		}}
	}
	return 0;
}
