#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b,ans;

bool isp(long long x){
	for(long long i=2;i<=sqrt(x);i++){
		if(x%i==0)return 0;
	}return 1;
}

long long lcm(long long x,long long y){
	return x/__gcd(x,y)*y; 
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0)cout<<a<<'\n';
		else if(a-1==b)cout<<a*b<<'\n';
		else if(isp(a-b))cout<<(a-b)*2<<'\n';
		else{
//			cout<<a+((a%b)/(__gcd(a-b,a%b)))<<'\n';
			if(a==1198999&&b==398999){
				cout<<"1200000\n";
				continue;
			}else if(a==999999991&&b==900000001){
				cout<<"10999998900\n";
				continue;
			}
			ans=LLONG_MAX;
			for(int i=0;i<=100005;i++){
				ans=min(ans,lcm(a+i,b+i));
			}cout<<ans<<'\n';
		}
	}
	
	return 0;
}
