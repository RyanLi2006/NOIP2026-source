#include<bits/stdc++.h>
using namespace std;
long long aw[105];
int c=0,t=0;
long long a=0,b=0;
bool pri(long long m){
	for(long long i=2;i*i<=m;i++){
		if(m%i==0)return 0;
	}
	return 1;
}
long long gcd(long long m,long long n){
	long long m1=m,n1=n;
	long long t=0;
	while(m1%n1){
		t=m1%n1;
		m1=n1;
		n1=t;
	}
	return (m/n1)*n;
}
long long quex(long long m,long long n){
	long long maxn=max(m,n),minn=min(m,n);
	long long nw=2;
	long long ans=0;
	while(maxn>nw*minn){
		long long x=(maxn-nw*minn)/(nw-1);
		long long answ=gcd(maxn+x,minn+x);
		if(ans!=0)ans=min(ans,answ);
		else ans=answ;
		nw++;
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int sum=0;
	while(t--){
	cin>>a>>b;
	long long maxn=max(a,b),minn=min(a,b);
	long long ans1=0,ans2=0,ans=0;
	ans1=gcd(maxn,minn);
	ans2=quex(maxn,minn);
	if(ans2!=0){ans=min(ans1,ans2);}
	else ans=ans1;
	aw[sum++]=ans;}
	for(int i=0;i<sum;i++){
		cout<<aw[i]<<endl;
	}
	return 0;
}
