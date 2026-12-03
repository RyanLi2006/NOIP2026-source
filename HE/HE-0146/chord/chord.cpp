#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T,c;
	cin>>c>>T;
	for (int t=1;t<=T;t++){
		long long a,b,k;
		cin>>a>>b;
		if (a<b) swap(a,b);
		k=a-b;
		if (k==0) cout<<a;
		else if (k>b){
			long long ans=a;
			for (long long i=1;i*i<=k;i++)
			    if(k%i==0){
			    	if (i>=b) ans=min(ans,i);
			    	if (k/i>=b) ans=min(ans,k/i);
				}
			cout<<a+ans-b;
		}
		else{
			cout<<(a+k-1)/k*((b+k-1)/k)*k;
		}
		cout<<'\n';
	}
	return 0;
}
