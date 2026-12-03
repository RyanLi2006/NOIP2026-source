#include<bits/stdc++.h>
using namespace std;
int c,T;
int a,b;
__int128 val=1;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int k=b-a;
		long long ans=1e18;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				__int128 x=val*(a+i-1)/i*i-a;
				ans=min(val*ans,(a+x)*(b+x)/i);
				x=val*(a+(k/i)-1)/(k/i)*(k/i)-a;
				ans=min(val*ans,(a+x)*(b+x)/(k/i));
				x=val*(b+i-1)/i*i-b;
				ans=min(val*ans,(a+x)*(b+x)/i);
				x=val*(b+(k/i)-1)/(k/i)*(k/i)-b;
				ans=min(val*ans,(a+x)*(b+x)/(k/i));
			}
		}
		cout<<(long long)ans<<'\n';
	}
}
