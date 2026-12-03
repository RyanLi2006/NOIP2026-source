#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,cnt;
map<int,int>s;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int go(int a,int b){
	int a1,b1;
	int ans=999999999;
	for(int i=1;i<=78888;i++){
		a1=a+i,b1=b+i;
		int n=gcd(a1,b1);
		ans=min(ans,n*(a1/n)*(b1/n));
	}
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	for(int o=1;o<=t;o++){
		int a,b,k1,k2;
		cin>>a>>b;
		k1=min(a,b),k2=max(a,b);
		a=k1,b=k2;
		if(b<=3000){
			cout<<go(a,b)<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		else if(a+1==b){
			cout<<a*b<<endl;
			continue;
		}
		else{
			int c=0,d= 0;
			int k=b-a;
			int m=a/k;
			if(a%k==0)c=a;
			else c=k*(m+1);
			d=b+(c-a);
			int n=gcd(c,d);
			cout<<n*(c/n)*(d/n)<<endl;	
		}
	}
	return 0;
}