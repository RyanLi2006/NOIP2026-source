#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int gcd(int a,int b){
	if(b==0)	return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int qpow(int a,int b,int m){
	int ans=1;
	while(b){
		if(b&1)	ans=ans*a%m;
		a=a*a%m;
		b>>=1;
	}
	return ans;
}
int c,n,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		if(a<b)	swap(a,b);
		if(a-b==1)	cout<<lcm(a,b)<<'\n';
		else if(c<=18&&c>=16){
			int k=a-b;
			int i=0;
			if(k<=b)	i=k-b;
			k=(a-1)/(a-b);
			i=k*(a-b)-b;
			cout<<min(lcm(a,b),lcm(a+i,b+i))<<endl;
		}
		else{
			int a1=a-b;
			int minn=0x3f3f3f3f3f3f3f3f;
			for(int i=0;i<=max(0LL,a-2*b);i++){
				minn=min(minn,lcm(a+i,b+i));//(b+x)(m+n)
			} 
			cout<<minn<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x)
//7 13 1 ??
//8 14 2 56
//9 15 3 81
//10 16 2 80
//11 17 1 ?? 
//12 18 6 36
//lcm(a,b)>(a+x)
