#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void solve1(){//暴力枚举，最大O(a*b)  45分 
	long long ans=a*b/gcd(a,b),x=1;
	while(a+x<=ans&&b+x<=ans){
		ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
		x++;
	}
	cout<<ans<<'\n';
}
void solve2(){//特殊性质A 不论加多少，最小都是a*b  15分 
	cout<<1ll*a*b<<'\n';
} 
void solve3(){//特殊性质C，差为质数，除非二者皆为质数的倍数  15分 
	if(a>b)swap(a,b);
	long long x=(a/(b-a)+1)*(b-a);
	long long y=b+x-a;
	cout<<min(1ll*a*b/gcd(a,b),1ll*x*y/gcd(x,y))<<'\n';
}
void solve4(){//特殊性质B，一一枚举abs(a-b)之因数   15分 
	if(a>b)swap(a,b);
	int x=abs(a-b);
	long long ans=1e18,m,n;
	for(int k=1;k<=x;k++){
		if(x%k==0){
			m=((a-1)/k+1)*k;
			n=b+m-a;
			ans=min(ans,1ll*m*n/k);
//			cout<<k<<" "<<m<<" "<<n<<" "<<m*n/k<<endl;
		}
	}
	cout<<ans<<'\n';
}

void solve5(){
	vector<int>vec;
	if(a>b)swap(a,b);
	long long ans=1e18,m,n;
	int p=b-a;
	for(int i=1;i*i<=p;i++){
		if(p%i==0){
			vec.push_back(i);
			if(i!=p/i)vec.push_back(p/i);
		}
	}
	for(int k:vec){
			m=((a-1)/k+1)*k;
			n=b+m-a;
			ans=min(ans,1ll*m*n/k);
//			cout<<k<<" "<<ans<<endl;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b)cout<<a<<'\n';
//		else if(a<=1000&&b<=1000)solve1();
//		else if(abs(a-b)==1)solve2();
//		else if(abs(a-b)<=1000000)solve4();
		else solve5();
	}
	return 0;
}
/*
0 1
398999 1198999
*/
