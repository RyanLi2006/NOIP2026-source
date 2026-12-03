#include<bits/stdc++.h>
using namespace std;
long long get_gbs(long long x,long long y){
    long long ans=1;
	int n=y;
	for(int i=2;i<=n;i++){
		while(x%i==0&&y%i==0){
			x/=i;
			y/=i;
			ans*=i;
		}
	}
	return ans*x*y;
}
bool check(long long c){
	if(c==2)return 1;
	for(int i=2;i<c;i++){
		if(c%i==0){
		   return 0;	
		}
	}
	return 1;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b<a)swap(a,b);
		if(b%a==0||a==1){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a<=1000&&b<=1000){
			long long ans=1e9;
			for(int i=1;i<=b;i++){
				ans=min(ans,get_gbs(a+i,b+i));
			}
			cout<<ans<<"\n";
			continue;
		}
		if(check(b-a)){
			long long ans=0;
			long long c=b-a;
			if(2*a<b)ans=min(get_gbs(a,b),2*c);
			else if(a*2==b)ans= get_gbs(a,b);
			else{
				long long d=(a/(b-a)+1)*(b-a);
				ans=min(get_gbs(d,b+d-a),get_gbs(a,b));
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
} 
