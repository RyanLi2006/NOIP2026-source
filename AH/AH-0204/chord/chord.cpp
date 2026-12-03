#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
long long get_gcd(long long xd,long long yd){
	long long m=xd,n=yd,r;
	while(r){
		r=m%n;
		m=n;
		n=r;
	}
	return m;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){ cout<<a<<endl;continue;}
		else if(a>b&&a%b==0){ cout<<a<<endl;continue;}
		else if(b>a&&a%b==0){ cout<<b<<endl;continue;}
		long long delt=abs(a-b),minn=min(a,b),x;
		if(delt<minn){
			if(a%delt==0) x=0;
			else x=delt-(a%delt);
		} 
		else if(delt==minn) x=0;
		else{
			long long cnt=delt/minn,anss;
			cnt=get_gcd(delt,cnt);
			x=delt/cnt-minn;
			delt/=cnt;
			anss=(a+x)*(b+x);
			anss/=delt;
			cout<<anss<<endl;
			continue;
		}
		long long ans=(a+x)*(b+x);
		ans/=delt;
		cout<<ans<<endl;
	}
	return 0;
}
