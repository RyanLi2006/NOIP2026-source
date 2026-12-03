#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		a=b-a;
		if(a==0){
			cout<<b<<'\n';
			continue;
		}
		long long ans=1e18;
		for(long long i=1;i*i<=a;i++){
			if(a%i==0){
				long long c=((b-1)/i+1)*i;
				ans=min(ans,c*(c-a)/i);
				
				c=((b-1)/(a/i)+1)*(a/i);
				ans=min(ans,c*(c-a)/(a/i));
			}
		}
		cout<<ans<<'\n';
	}
}
