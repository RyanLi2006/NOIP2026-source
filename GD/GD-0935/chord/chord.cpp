#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
	return (y==0?x:gcd(y,x%y));
}
int ans(){
	cin>>a>>b;
	if(a==b)return a;
	if(a>b)swap(a,b);
	if(b%a==0)return b;
	for(int j=1;j<=100;j++){
		for(int i=b*j/a;i>=2&&i>j;i--)
			if((b*j-a*i)%(i-j)==0)
				return b*j+(b*j-a*i)/(i-j)*j;
	}
	return b/gcd(b,a)*a;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
		cout<<ans()<<'\n';
	return 0;
}
