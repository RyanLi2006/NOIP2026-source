#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
	if(a>b)swap(a,b);
	if(a==1)return a;
	else if(b%a!=0){
		int x=a;
		a=b-a;b=x;
		return gcd(a,b);
	}
	else return a;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;//[b,a*b]
		cin>>a>>b;long long ans=1ll*a*b;
		if(a>b)swap(a,b);//a<=b
		if(1<=c and c<=9){
			long long x=0;
			while(++x<=a*b)ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
		}
		if(b%a==0)ans=b;
		cout<<ans<<"\n";
	}
	return 0;
}
