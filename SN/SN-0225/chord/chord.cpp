//SN-0225 tyz luoqiyuan
#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int c,t;
int a,b;
void work(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	int ans=a*b/gcd(a,b);
	int d=b-a;
	if(c<=15){
		for(int i=1;i<=d;i++){
			a++,b++;
			ans=min(ans,a*b/gcd(a,b));
		}
		cout<<ans<<'\n';
		return;
	}
	int r=d-a%d;
	a+=r,b+=r;
	cout<<min(ans,a*b/gcd(a,b))<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	return 0;
}
