#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		
		int x=b-a,ans=1e18;
		vector<int>tmp;
		for(int i=1;i<=x/i;i++){
			if(x%i==0){
				tmp.push_back(i);
				if(i*i!=x)tmp.push_back(x/i);
			}
		}
		if(x>1)tmp.push_back(x);
		int st=1e18;
		for(auto i:tmp){
			if(i>=a && i-a<st){
				st=i-a;
			}
		}
		if(st!=1e18){
			ans=min(ans,lcm(a+st,b+st));
		}
		x=b-a;
		int res=((a+x-1)/x)*x;
		ans=min(ans,lcm(res,b+(res-a)));
		
		cout<<ans<<'\n';
	}
	/*int ans=1e18;
	for(int i=0;i<=1000;i++){
		int x=64+i,y=99+i;
		int tmp=x*y/__gcd(x,y);
		if(tmp<ans){
			ans=tmp;
			cout<<x<<' '<<y<<'\n';
		}
	}
	cout<<ans<<'\n';*/
	
	return 0;
}
