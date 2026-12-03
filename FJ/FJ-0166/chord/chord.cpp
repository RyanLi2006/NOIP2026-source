#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,d,ans;
vector<int>v;
int gcd(int a,int b){
	return (b==0)?a:gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		v.clear();ans=1e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				v.push_back(i);
				if(i*i!=d)v.push_back(d/i);
			}
		}
		for(int x:v){
			int t=(x-(a%x))%x;
			ans=min(ans,(a+t)*(b+t)/gcd(a+t,b+t));
		}
		cout<<ans<<"\n";
	}
}
//ÍËÒÛ¿ìÀÖ!!!!!!!!!!
