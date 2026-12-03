#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
bool zhishu(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int gongbeishu(int x,int y){
	return x/gcd(x,y)*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if((a-b)==1){
			cout<<a*b<<"\n";
			continue;
		} 
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(zhishu(a-b)){
			int x=a-b;
			int y=x;
			while(y<a)y+=x;
			cout<<y<<"\n";
			continue;
		}
		int ans=1e18;
		for(int i=1;i<=a-b;i++){
			ans=min(ans,gongbeishu(a+i,b+i));
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
