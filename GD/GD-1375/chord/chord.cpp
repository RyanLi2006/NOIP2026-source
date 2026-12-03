#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b;
vector<int>a1,b1;
bool gcd(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}return 1;
}
int bzd(int a,int b){
	int ans=1e18,s=min(a,b);
	int x=1;
	for(int i=2;i<min(a,b);i++){
		if(a%i==0&&b%i==0){//cout<<i<<" ";
			while(a%i==0&&b%i==0){
				a/=i,b/=i;
				x*=i;
			}
		}
	} 
	a++;b++;
	return x*a*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	//cout<<bzd(C,T)<<"\n";
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		int c=b-2*a,x=2;
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(c<0){
			cout<<bzd(a,b)<<"\n";
			continue;
		}int ans=1e18;
		while(c>=0){
			int d=x-1;
			if(c%d==0){
				ans=min(ans,b+(c/d));
			}
			c-=a;x++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
