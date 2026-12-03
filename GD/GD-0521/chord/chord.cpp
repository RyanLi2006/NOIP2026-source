#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
	if (b==0){
		return a;
	}
	return gcd(b,a%b);
}

long long cal(long long a,long long b){
	return a/gcd(a,b)*b;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while (t--){
		long long a,b;
		cin>>a>>b;
		if (a==b){
			cout<<a<<endl;
			continue;
		}
		if (a>b){
			swap(a,b);
		}
		long long delta=b-a;
		if (a>=delta){
			long long a_x=((a+delta-1)/delta)*delta;
			long long b_x=a_x-a+b;
			cout<<cal(a_x,b_x)<<endl;
		}
		else{
			if (delta<=10000){
				long long ans=0x3f3f3f3f3f3f3f3f;
				for (long long i=0;i<=delta;i++){
					ans=min(ans,cal(a+i,b+i));
				}
				cout<<ans<<endl;
			}
			else{
				cout<<cal(delta,delta-a+b)<<endl;
			}
		}
	}
	return 0;
}
//向好的方向去预估的话会得到80pts，下不封低OTATO 
