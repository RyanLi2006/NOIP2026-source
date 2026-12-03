#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long x=b-a;
		if(c>=16&&c<=18){
			long long ans=(a+x-1)/x*x-a;
			cout<<(a+ans)*(b+ans)/x<<endl;
			continue;
		}
		long long sum=x;
		for(long long i=2;i<=x/a+1;i++){
			if(x/i<a) break;
			if(x%i!=0) continue;
			sum=x/i;
		}
		long long ans=(a+sum-1)/sum*sum-a;
		cout<<(a+ans)*(b+ans)/sum<<endl;
	}
	return 0;
}
