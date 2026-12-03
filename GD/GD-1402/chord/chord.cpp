//chord-?
#include<bits/stdc++.h>
using namespace std;
long long g(long long x,long long y){
	if(y==0)return x;
	return g(y,x%y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		else{
			long long x=a-b;
			if(x>b){
				long long mn=1e16;
				for(int i=1;i*i<=x;i++){
					if((x%i)==0){
						if(i>=b)
							mn=min(mn,i-b);
						if(x/i>=b)
							mn=min(mn,x/i-b);
					}
				}	
				if(mn==1e16){
					cerr<<a<<" "<<b<<" "<<g(a,b);
					cout<<a/g(a,b)*b<<'\n';
					continue;
				}
				long long y=b+mn;
				long long z=a+mn;
				cout<<y/g(y,z)*z<<'\n';
				continue;
			}
			else{
				long long y=(a-1)/x+1;
				long long z=(b-1)/x+1;
				cout<<x*y*z<<'\n';
			}
			
			
		}
	}
	return 0;
}
