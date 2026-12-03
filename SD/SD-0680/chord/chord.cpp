#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
int id,T;
int getmin(int a,int b,int k){
	int y=(a-b)/k;
	for(int t=(b+k-1)/k; t; t++){
		if(__gcd(t,y)==1){
			int x=t*k-b;
			return (a*b+(a+b)*x+x*x)/k;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	ios::sync_with_stdio(false);
	cin>>id>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		int cha=a-b,res=a*b/__gcd(a,b);
		for(int i=1; i*i<=cha; i++){
			if(cha%i==0){
				res=min(res,getmin(a,b,i));
				res=min(res,getmin(a,b,cha/i));
			}
		}
		cout<<res<<"\n";
	}
	return 0;
}
