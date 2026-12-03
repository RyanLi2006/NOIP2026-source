#include<bits/stdc++.h>
using namespace std;
int noip,T,a,b,c;
int solve(int a,int b){
	if(a%b==0)return a;
	return (a/b+1)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>noip>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(!c){
			cout<<a<<'\n';
			continue;
		}
		long long ans=1e18;
		for(int i=1;i<=c/i;i++){
			if(c%i==0){
				int p=solve(a,i),q=p+c;
				ans=min(ans,1LL*p*q/i);
				p=solve(a,c/i),q=p+c;
				ans=min(ans,1LL*p*q/(c/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
