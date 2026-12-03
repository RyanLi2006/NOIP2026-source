#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b,x,y;
		cin>>a>>b;
		if(a<=b) x=a,y=b;
		else x=b,y=a;
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		if(x==1){
			cout<<y<<endl;
			continue;
		}
		long long d=y-x;
		if(d==1){
			cout<<x*y<<endl;
			continue;
		}
		if(x<d){
			for(int i=x;i<=d;i++){
				if(d%i==0){
					cout<<i+d<<endl;
					break;
				}
			}
			continue;
		}
		if(x>d){
			if(x%d==0){
				long long k=x/d;
				cout<<k*(k+1)*d<<endl;
				continue;
			}
			else{
				long long k=x/d;
				long long p=k+1;
				cout<<p*(p+1)*d<<endl;
				continue;
			}
		}
	}
	return 0;
}