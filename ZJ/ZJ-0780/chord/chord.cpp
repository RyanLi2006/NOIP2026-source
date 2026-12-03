#include<bits/stdc++.h>
using namespace std;
long long T,a,b;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		long long ans=LONG_LONG_MAX/2;
		vector<long long>vec;
		long long tmp=sqrt(b-a);
		for(long long i=1;i<tmp;i++)
			if((b-a)%i==0)vec.push_back(i),vec.push_back((b-a)/i);
		if((b-a)%tmp==0)vec.push_back(tmp);
//		cout<<11111;
		for(long long i=0;i<vec.size();i++){
			long long Gcd=vec[i];
			long long p=(a/Gcd+(a%Gcd!=0))*Gcd-a;
			ans=min(ans,(a+p)*(b+p)/gcd(a+p,b+p));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
