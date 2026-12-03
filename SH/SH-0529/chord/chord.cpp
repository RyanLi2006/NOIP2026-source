#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,C,t;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
vector<int>vec;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int c=b-a;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int mi=LONG_LONG_MAX;
		for(int i=1;i*i<=c;i++){
			if(c%i!=0)continue;
			vec.push_back(c/i);
			if(a%i==0){
				mi=min(mi,a*b/gcd(a,b));
				continue;
			}
			int k=a/i+1;
			int d=(k*i)-a;
			mi=min(mi,(a+d)*(b+d)/gcd(a+d,b+d));
		}
		for(auto i:vec){
			if(c==i*i)continue;
			if(a%i==0){
				mi=min(mi,a*b/gcd(a,b));
				continue;
			}
			int k=a/i+1;
			int d=(k*i)-a;
			mi=min(mi,(a+d)*(b+d)/gcd(a+d,b+d));
		}
		while(!vec.empty())vec.pop_back();
		cout<<mi<<"\n";
	}
	return 0;
}
