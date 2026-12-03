#include<bits/stdc++.h>
using namespace std;
int t;
long long a,b,c;
vector<int>p;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		long long ans=1999999999999999999;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		c=b-a;
		if(c==0){
			cout<<b<<endl;
			continue;
		}
		for(int i=1;i<=sqrt(c);i++){
			if(c%i==0){
				p.push_back(i);
				p.push_back(c/i);
			}
		}
		for(int i=0;i<p.size();i++){
			c=p[i];
			long long x=((a-1)/c+1)*c,y;
			y=b+x-a;
			ans=min(ans,x*y/gcd(x,y));
		}
		cout<<ans<<endl;
		p.clear();
	}
	return 0;
} 
