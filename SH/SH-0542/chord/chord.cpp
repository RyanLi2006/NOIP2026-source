#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b); 
		long long c=b-a;
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		vector<int>fac;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				fac.push_back(i);
				if(c/i!=i) fac.push_back(c/i);
			}
		}
		long long mn=2e18;
		for(auto x:fac){
			int p=(a-1)/x+1;
			long long n=p*x,m=p*x+c;
			mn=min(mn,n/x*m);
		}
		cout<<mn<<'\n';
	}
} 
