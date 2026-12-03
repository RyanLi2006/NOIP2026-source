#include<bits/stdc++.h>
using namespace std;

int c,t,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)
			swap(a,b);
		int dlt=a-b;
		long long res=LONG_LONG_MAX;
		for(int i=1;i*i<=dlt;i++){
			if(dlt%i)
				continue;
			int d=i;
			int x=(d-a%d)%d;
			res=min(res,(long long)(a+x)/d*(b+x));
			d=dlt/i;
			x=(d-a%d)%d;
			res=min(res,(long long)(a+x)/d*(b+x));
		}
		cout<<res<<"\n";
	}
	return 0;
}