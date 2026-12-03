#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FILE "chord"
#define JUDGE
int lcm(int a,int b){ return a*b/__gcd(a,b); }
bool pr(int x){
	if(x<=1) return 0;
    for(int i=2; i*i<=x; i++)
    	if(x%i==0) return 0;
	return 1;
}
signed main(){
	#ifdef JUDGE
	freopen(FILE ".in","r",stdin);
	freopen(FILE ".out","w",stdout);
	#endif
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==0) cout<<a<<'\n';
		else if(abs(a-b)==1) cout<<a*b<<'\n';
		else if(pr(abs(a-b)) || abs(a-b)<=1e4){
			int k1=ceil(1.0*max(a,b)/abs(a-b)),k2=ceil(1.0*min(a,b)/abs(a-b));
			cout<<abs(a-b)*lcm(k1,k2)<<'\n';
		}else{
			int mn=lcm(a,b);
			for(int i=1; min(a,b)+i<=mn; i++){
				mn=min(mn,lcm(a+i,b+i));
//				cout<<mn<<'\n';
			}
			cout<<mn<<'\n';
		}
	}
	#ifdef JUDGE
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}