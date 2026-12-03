#include<bits/stdc++.h>
using namespace std;
const long long MAX=8e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--){
		long long a,b;
		cin>>a>>b;
		if (a>b){
			swap(a,b);
		}
		long long d=b-a,ans=MAX;
		if (d==0){
			cout<<a<<'\n';
			continue;
		}
		for (int i=1;i*i<=d;i++){
			if (d%i==0){
				long long x=a/i;
				if (a%i!=0){
					x++;
				}
				ans=min(ans,i*x*(x+d/i));
				long long m=d/i;
				x=a/m;
				if (a%m!=0){
					x++;
				}
				ans=min(ans,m*x*(x+d/m));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
