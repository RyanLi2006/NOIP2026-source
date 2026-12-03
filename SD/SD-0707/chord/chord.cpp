#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long lcmm(int x,int y){
	int gc=__gcd(x,y);
	return 1ll*x*y/gc;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		int c=b-a;
		long long ans=1e18;
		for(int i=1;i<=sqrt(c);i++){
			if(c%i==0){
				int cc=i;
				int x=((a+cc-1)/cc)*cc;
				int cha=x-a;
				ans=min(ans,lcmm(a+cha,b+cha));
				cc=c/i;
				x=((a+cc-1)/cc)*cc;
				cha=x-a;
				ans=min(ans,lcmm(a+cha,b+cha));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
