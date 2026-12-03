#include<bits/stdc++.h>
using namespace std;
int c,t;
vector<long long> d;
int gcd_(int x,int y){
	if(!y) return x;
	return gcd_(y,x%y);
}
long long lcm_(long long x,long long y){
	if(!x&&!y) return 0;
	return x/gcd_(x,y)*y;
}
void init(long long x){
	d.clear();
	for(long long i=1;i*i<=x;i++){
		if(x%i) continue;
		d.push_back(i);
		if(i*i!=x) d.push_back(x/i);
	}
	sort(d.begin(),d.end());
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;}
		if(a<b) swap(a,b);
		if(a<=b+b){
			long long aa=(a+a-b-1)/(a-b)*(a-b),bb=aa-a+b;
			cout<<lcm_(aa,bb)<<"\n";
		}
		else{
			init(a-b);
			long long bb=lower_bound(d.begin(),d.end(),b)-d.begin();
			bb=d[bb];
			long long aa=bb+a-b;
			cout<<lcm_(aa,bb)<<"\n";
		}
	}
	return 0;
}
