#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int w,t;
	cin>>w>>t;
	for(ll tt=1,a,b;tt<=t&&cin>>a>>b;tt++){
		if(a>b) swap(a,b);
		if(b%a==0) {cout<<b<<"\n"; continue;}
		ll c=b-a,ans=2e18;
		for(ll i=1;i*i<=c;i++){
			if(c%i!=0) continue;
			//if(a*b/c<=c/i||true){
				ll g=c/i,a1=(a+g-1)/g*g,b1=(b+g-1)/g*g;
				ans=min(ans,a1/g*b1);
			//}
			g=i,a1=(a+g-1)/g*g,b1=(b+g-1)/g*g;
			ans=min(ans,a1/g*b1);
		}
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
/*

lcm(a+x,b+x) = (a+x)*(b+x)*gcd(a+x,b+x)
设 gcd 为 g, 则 a = b (%g) 且 x = g-a%g = g-b%g < g
(a+g)(b+g)/g = (a/g+1)(b/g+1) = a*b/g/g+a/g+b/g+1
需要求使得 a 和 b 相等的模数 g 
//a=x*g+n, b=y*g+m, x*g+n=y*g+m
所以 (a-b) | g 
设 a-b = c , 若 (a+c)(b+c)/c > (a+c/d)(b+c/d)/c*d 
即 a*b/c+a+b+c > a*b/c*d+a+b+c/d
则 (a*b)(d/c-1/c) < c(1-1/d);
即 ab/c*(d-1) < c/d(d-1)
即 ab/c < c/d

*/