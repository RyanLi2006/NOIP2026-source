#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,cha;
vector<int> ve;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x*y/gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		cha=b-a;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				ve.push_back(i);
				ve.push_back(cha/i);
			}
		}
		sort(ve.begin(),ve.end());
		if(a>=cha){
			int ta=ceil(a*1.0/cha)*cha,tb=b+(ta-a);
			cout<<lcm(ta,tb)<<endl;
		}else{
			int ta,tb;
			for(auto x:ve){
				if(x>=a){
					ta=x;
					break;
				}
			}
			tb=b+(ta-a);
			cout<<lcm(ta,tb)<<endl;
		}
		ve.clear(); 
	}
	return 0;
}
