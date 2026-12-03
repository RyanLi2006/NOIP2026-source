#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		int k=b-a;
		int ans=a*b;
		for(int i=1;i*i<=k;i++){
			if(k%i!=0){
				continue;
			}
			int h1=(a+i-1)/i;
			int h2=(b+i-1)/i;
			ans=min(ans,h1*h2*i);
		}
		for(int i=1;i*i<=k;i++){
			if(k%i!=0){
				continue;
			}
			int j=k/i;
			int h1=(a+j-1)/j;
			int h2=(b+j-1)/j;
			ans=min(ans,h1*h2*j);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
