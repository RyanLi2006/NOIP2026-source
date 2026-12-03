#include<bits/stdc++.h>
using namespace std;
int c,t;
bool zhi(int u){
	if(u==1)
		return false;
	if(u==2)
		return true;
	for(int i=2;i<sqrt(u);i++){
		if(u%i==0)
		return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a%b==0 || b%a==0){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		long long cha=abs(a-b),mi=min(a,b);
		if(a%cha==0 && b%cha==0){
			long long ans=a*b/(__gcd(a,b));
			cout<<ans<<'\n';
			continue;
		}
		if(zhi(cha))
			mi=cha;	
		else if(mi<cha){
			while(cha%mi!=0)
				mi++;
		}
		else
			while(mi%cha!=0)
				mi++;
		cout<<mi+cha<<'\n';
	}
	return 0;
}
		
				
			 