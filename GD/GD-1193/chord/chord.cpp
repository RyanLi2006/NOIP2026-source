#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int lcm(int a,int b,int gcd){
	return a/gcd*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a+1==b){
			cout<<a*b<<"\n";
			continue;
		} 
		int k=b-a,ans=1e18,ansi;
		if(16<=c&&c<=18){
			int i=k;
			int x=(i-(a%i))%i;
			int res=lcm(a+x,b+x,i);
			cout<<min(lcm(a,b,__gcd(a,b)),res)<<"\n";		
		}else{
			for(int i=1;i<=k;i++){
				if(k%i==0){
					int x=(i-(a%i))%i;
					int res=lcm(a+x,b+x,i);
					if(ans>res){
						ans=res;
						ansi=i;
					}
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} //90
