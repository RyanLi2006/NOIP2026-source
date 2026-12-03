#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){return x*y/gcd(x,y);}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int d=b-a,ans=lcm(a,b);
		if(d==0){cout<<a<<endl;continue;}
		if(d==1){cout<<a*b<<endl;continue;}
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int x=(i-a%i)%i,y=(i-b%i)%i;
				ans=min(ans,min(lcm(a+x,b+x),lcm(a+y,b+y)));
				if(i*i!=d){
					int j=d/i;
					int x=(j-a%j)%j,y=(j-b%j)%j;
					ans=min(ans,min(lcm(a+x,b+x),lcm(a+y,b+y)));
				}
			}
		}
		cout<<ans<<endl;
	}
}
/*
今天题目肿么回事？4道有3道首字母是b 
*/
