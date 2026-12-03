//SN-0057 陈曦仲 创新港中学（创新港西安交通大学附属中学） 
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
vector<long long>v;
long long gcd(long long a,long long b){
	if(b%a==0) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		v.clear();
		if(a>b) swap(a,b);
		long long x=b-a;
		if(a>x){
			long long z=a/x;
			if(a%x) z++;
			long long y=z*x-a;
			cout<<(a+y)*(b+y)/gcd(a+y,b+y);
			continue;
		}
		for(int i=1;i*i<=x;i++){
			if(i*i==x) v.push_back(i);
			else if(x%i==0){
				v.push_back(i);
				v.push_back(x/i);
			}
		}
		sort(v.begin(),v.end());
		long long l=0,r=v.size()-1,y;
		while(l<=r){
			long long mid=(l+r)/2;
			if(v[mid]==a){
				y=v[mid];
				break;
			}else if(v[mid]<a) l=mid+1;
			else{
				r=mid-1;
				y=v[mid];
			}
		}
		cout<<b+y-a<<'\n';
	}
	return 0;
}

