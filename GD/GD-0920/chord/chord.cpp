#include<bits/stdc++.h>
using namespace std;
//chord
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
//	cin.tie(0);
	int c,n;
	long long a,b;
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		long long ans=a*b/__gcd(a,b);
		long long g=a-b;
//		cout<<"g : "<<g<<"\n";
		for(int j=2;j*j<=g;j++){
			if(g%j==0 && g+j>a){
				ans=min(ans,g+j);
				break;
			}
			if(g%j==0 && g+g/j>a){
				ans=min(ans,g+g/j);
			}
		}
		long long x=(a-b)-b%(a-b);
		ans=min(ans,(a+x)*(b+x)/(a-b));
		cout<<ans<<"\n";
	} 
	return 0;
}

