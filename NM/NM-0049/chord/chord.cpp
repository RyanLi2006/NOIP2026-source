#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
const long long INF=1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(b/(double)a==b/a){
			cout<<b<<endl;
			continue;
		}
		long long ans=INF,sum=INF;
		for(int i=0;i<=b-a;i++){
			if(b-a>=100005&&i>=100001)break;
			sum=min(sum,(a+i)/__gcd(a+i,b+i)*(b+i));
		}
		for(int i=b-a;i>=0;i--){
			if(b-a>=100005&&i<=b-a-100001)break;
			ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
		}
		cout<<min(sum,ans)<<endl;
	}
	return 0;
}
