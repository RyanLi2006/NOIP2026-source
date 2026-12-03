#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e9+10;
int c,t;
int qio(int a,int b){
	int cc = 1;
	int mini = min(a,b);
	int a1 = a,b1 = b;
	for(int i = 2; i*i<=mini; i++){
		if(a%i==0&&b%i==0){
			cc*=i;
			a/=i;b/=i;
		}
	}
	return cc*a*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(b<a){
			swap(a,b);
		}
		if(b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		int asd = b-a;
		if(asd<a){
			cout<<qio(a,b)<<"\n";
			continue;
		}
		int ans = 1e18+10;
		for(int i= 1;i*i<=asd;i++){
			if(asd%i==0){
				if(asd/i-a>0){
					ans = min(ans,asd/i-a);
				}
			}
		}
		cout<<ans+b<<"\n";
	}
	return 0;
}
