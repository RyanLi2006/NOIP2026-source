#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,t;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int d=a-b;
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		if(b<=d){
			int res=1e18;
			for(int i=1;i<=(int)sqrt(d);i++){
				if(d%i==0){
					int i2=d/i;
					if(i2>=b){
						res=min(res,i2+d);
					}
					if(d/i2>=b){
						res=min(res,i+d);
					}
				}
			}
			cout<<res<<endl;
		}
		else{
			int num=b/d;
			if(d*num==b){
				cout<<b*(b+d)/d<<endl;
			}
			else{
				b=(num+1)*d;
				cout<<b*(b+d)/d<<endl;
			}
		}
	}
	return 0;
} 
