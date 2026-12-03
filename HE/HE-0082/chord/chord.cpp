#include<bits/stdc++.h>
#define int long long
using namespace std;
int _,t;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>t;
	while(t--){
		int a,b,ans=0;
		cin>>a>>b;
		if(b>a)swap(a,b);
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		int dif=a-b;
		int mn=1e18,mx=sqrt(dif);
		for(int i=1;i<=mx;i++){
			if(dif%i!=0)continue;
			int c=a%i;
			int dlt=i-c;
			mn=min(mn,(a+dlt)/__gcd(a+dlt,b+dlt)*(b+dlt));
			int c2=a%(dif/i);
			int dlt2=(dif/i)-c2;
			mn=min(mn,(a+dlt2)/__gcd(a+dlt2,b+dlt2)*(b+dlt2));
		}
//		int c=a%dif;
//		int dlt=dif-c;
//		cout<<dif<<' ';
//		cout<<dlt<<' ';
		cout<<min(mn,a/__gcd(a,b)*b)<<'\n';
	}
	return 0;
} 
