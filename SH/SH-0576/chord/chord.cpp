#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long d=b-a;
		if(d==0) cout<<a<<endl;
		else{
			long long minn=9e18;
			for(long long i=1;i*i<=d;i++){
				if(d%i) continue;
				int x=(long long)ceil(1.0*a/i),y=(long long)ceil(1.0*a/(d/i));
				minn=min(minn,i*x*x+d*x);
				minn=min(minn,d/i*y*y+d*y);
			}
			cout<<minn<<endl;
		}
	}
	return 0;
}
