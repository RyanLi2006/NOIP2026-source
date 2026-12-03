#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int solve(int x,int y,int z){
	x+=z,y+=z;
//	cout<<a<<" "
	return x*y/(__gcd(x,y));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		int l=0,r=INT_MAX,x=abs(a-b);
		while(l+1<r){
			int mid=(l+r)/2;
			if(mid*x>=a)r=mid;
			else l=mid;
		}
		//找大于等于min(a,b)的最小值，且是 x 的因数或倍数 
//		cout<<r<<endl;
		int ans=r*x;
		int ans1=solve(a,b,ans-a);
		if(x>=min(a,b)){
			int i;
			for(i=1;i*i<=x;i++){
				if(x%i==0){
					if(i>=min(a,b)){
						ans=min(ans,i);
						break;
					}
				}
			}
			for(;i>=1;i--){
				if(x%(x/i)==0){
					if(x/i>=min(a,b)){
						ans=min(ans,x/i);
						break;
					}
				}
			}
		}
		
//		cout<<a<<" "<<b<<" "<<ans<<" ";
//		cout<<r<<endl;
		cout<<min(solve(a,b,ans-min(a,b)),ans1)<<endl;
	}
	return 0;
}

/*
x为偶数
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
