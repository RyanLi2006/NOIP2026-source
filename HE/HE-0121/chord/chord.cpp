#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+7;
int a,b,c,t;
int solve1(){ 
	int ans=LLONG_MAX;
	for(int x=0;x<=a*b;x++){
		int aa=a+x,bb=b+x;
		int T=aa/__gcd(aa,bb)*bb;
		ans=min(ans,T); 
	} 
	return ans;
}
int solve2(){
	if(a>b)swap(a,b);
	if(b%a==0)return b;
	if(b-a>=a){
		int c=b-a;
		for(int i=sqrt(c);i>=1;i--){//dao
			if(c%i==0&&c/i>=a){
				return c/i*(i+1);
			}
		}
	}
	else{
		int c=b-a;
		int q=ceil(1.0*a/c);
		return q*(q+1)*c; 
	} 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<=1000&&b<=1000)cout<<solve1()<<"\n"; 
		else cout<<solve2()<<"\n";
	} 
	return 0;
} 
