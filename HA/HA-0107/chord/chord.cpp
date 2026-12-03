#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long  a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		long long  d=a-b;
		if(d==0||a%b==0){
			cout<<a;
		}else
		if(d>=b){
		if(d%b==0){
			cout<<a;
		}else{
			long long  mink=d;
			for(long long  i=1;i*i<=d;i++){
				if(d%i==0){
					if(i>=b)mink=min(mink,i);
					if(d/i>=b)mink=min(mink,d/i);
				}
			}
			cout<<a+(mink-b);
		}
		}else{
			if(b%d!=0){
				long long x=d-(b%d);
				a+=x;
				b+=x;
			}
			long long z=b/d;
			cout<<z*(z+1)*d;
		}
		cout<<'\n';
	}
	cout.flush(); 
	return 0;
}
