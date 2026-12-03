//SN-0099 陶锐轩 西安高新一中 
//a-b不变 
//枚举delta因数，改变b，统计lcm最小值，O(sqrt(delta)) 
#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		long long tmp=a-b;
		long long ans=lcm(a,b);
		for(int i=1;i<=tmp/i;i++)
			if(tmp%i==0){
				long long t1=b/i;
				if(i*t1<b) t1++;
				ans=min(ans,lcm(a+t1*i-b,t1*i));
				long long t2=b/(tmp/i);
				if((tmp/i)*t2<b) t2++;
				ans=min(ans,lcm(a+t2*(tmp/i)-b,t2*(tmp/i)));
//				cout<<i<<" "<<tmp/i<<" "<<t1<<" "<<t1*i<<" "<<t2<<" "<<t2*i<<endl;
			}
		cout<<ans<<endl;
	}
	return 0;
}
