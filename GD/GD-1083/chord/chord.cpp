#include<bits/stdc++.h>
using namespace std;
#define int long long
int gys(int x,int y){
	if(y==0) return x;
	return gys(y,x%y);
}
int calc(int a,int b,int g){
	int q=a/g;
	if(a%g) q++;
	int x=q*g-a;
//	cout<<a<<" "<<b<<" "<<g<<" "<<x<<'\n';
	return (a+x)/gys(a+x,b+x)*(b+x);
}
int a,b;
void sol(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	int p=(b-a);
	int ans=a*b;
	for(int i=1;i*i<=p;i++){
		if(p%i==0){
			ans=min(ans,calc(a,b,i));
			ans=min(ans,calc(a,b,p/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) sol();
	return 0;
}
