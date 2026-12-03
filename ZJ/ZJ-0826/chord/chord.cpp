#include<bits/stdc++.h>
#define int long long
using namespace std;
int op,t;
int a,b;
int gcd(int x,int y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>op>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b;
		if(2*b>a){
			int ans=a/gcd(a,b)*b;
			for(int i=c;i>=max(0ll,c-500000);i--){
				ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
			}
			for(int i=1;i<=min(c,500000ll);i++){
				ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
			}
			cout<<ans<<'\n';
			continue;
		}
		vector<int>v;
		for(int i=1;i<=c/i;i++){
			if(c%i==0){
				v.push_back(i);
				if(c/i!=i){
					v.push_back(c/i);
				}
			}
		}
//		for(int i=0;i<v.size();i++)cout<<v[i]<<' ';
		sort(v.begin(),v.end());
		int pos=lower_bound(v.begin(),v.end(),b)-v.begin();
		
		int x=v[pos]-b;
		a+=x;
		b+=x;
		int ans=a/gcd(a,b)*b;
		for(int i=c;i>=max(0ll,c-500000);i--){
			ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
		}
		for(int i=1;i<=500000;i++){
			ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
		}
		cout<<ans<<'\n';  
	}
	return 0;
}
