#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b=0,c1,c2,c3;
long long gcd(long x,long y){
	long long cnt=1;
	for(int i=2;i*i<y;i++) if(x%i==0 && y%i==0) cnt=i;
	cnt=cnt*(x/cnt)*(y/cnt);
	return cnt;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		c1=max(a,b);
		b=min(a,b);
		a=c1;
		c1=a/b;
		if(a-b<a/2 && a!=b)cout<<min(gcd(a,b),gcd(a+1,b+1))<<endl;
		else {while(a%b!=0){
				c2=a%b;
				if(c1>1)c1--;
				a+=c2/(c1);
				b+=c2/(c1);
			}
			cout<<a<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
