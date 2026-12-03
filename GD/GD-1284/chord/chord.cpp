#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int d=b-a;
//	cout<<d<<endl;
	vector<int> v;v.clear();
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			v.push_back(i);
			if(i*i!=d) v.push_back(d/i); 
		}
	}
	sort(v.begin(),v.end());
	int ans=a*b/__gcd(a,b);
	for(auto i:v){
		int tmp=d/i*(i+1);
	//	cout<<i<<' '<<tmp<<endl;
		if(tmp>=b) ans=min(ans,tmp);//,cout<<"OK"<<endl;
	}
	for(auto c:v){
		int p=a/c+(a%c!=0);
		int ta=c*p,tb=ta+d;
		__int128 tmp=ta*tb/__gcd(ta,tb);
//		cout<<c<<' '<<p<<' '<<ta<<' '<<tb<<endl;
		if(tmp<0 || tmp>4e18) continue;
		ans=min(ans,(int)tmp);
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
//999999900 1099999890
