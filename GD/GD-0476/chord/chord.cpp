#include<bits/stdc++.h>
using namespace std;
int c,t;
inline long long gcd(long long a,long long b){
	if(a>b) swap(a,b);
	if(a==0) return b;
	return gcd(a,b%a);
}
long long a,b,tmp,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		tmp=b-a;
		if(tmp==1){
			cout<<a*b<<'\n';
			continue;
		}
		ans=a*b/gcd(a,b);
		for(long long i=1;i*i<=tmp;i++){
			if(tmp%i!=0) continue;
			long long a1=a+(i-a%i),b1=b+(i-b%i);
			ans=min(ans,a1*b1/gcd(a1,b1));
			long long a2=a+(tmp/i-a%(tmp/i)),b2=b+(tmp/i-b%(tmp/i));
			ans=min(ans,a2*b2/gcd(a2,b2));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
