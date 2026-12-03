#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,T,x1,x2,x3,x4,ans,sq;
int Gcd(int a,int b){
	if(b==0)return a;
	return Gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T){
		T--;
		cin>>x1>>x2;
		if(x1<x2)swap(x1,x2);
		ans=x1*x2/Gcd(x1,x2);
		x3=(x1-x2);
		for(int i=0; i<=x3; i++){
			x4=(x1+i)*(x2+i)/Gcd(x1+i,x2+i);
			ans=min(ans,x4);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
longlong

±©Á¦ 
*/
