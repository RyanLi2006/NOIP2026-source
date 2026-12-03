#include<bits/stdc++.h>
using namespace std;
int c,t;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
		}else{
			long long ans=0;
			long long x=max(a,b);
			long long y=min(a,b);
			if(x-y>y){
				long long m=x-y;
				long long p=m/y;
				if(m%p==0){
					m/=p;
				}
				x+=m-y;
				cout<<x<<endl;
			}
			else if(x-y<y){
				cout<<x*y<<endl;
			}
			else{
				cout<<x<<endl;
			}
		}
	}
	return 0;
}
