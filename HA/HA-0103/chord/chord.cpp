#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b;
int check(int m){
	int cnt=m;
	for(int i=2;i*i<=m;i++){
		if(m%i==0){
			if(i>=a){
				return i;
			}
			else if(m/i>=a){
				cnt=min(cnt,m/i);
			}
		}
	}
	return cnt;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		
		int m=b-a;
		if(m==1){
			cout<<a*b<<endl;
			continue;
		}
		int k=m/a;
		//cout<<k<<" ";
		if(k==1){
			cout<<m*2<<endl;
			continue;
		}
		else if(k==0){
			cout<<a*b/__gcd(a,m)<<endl;
		}
		else{
			int ans=check(m);
			cout<<(b/ans+1)*ans<<endl;
		}
		
	}
	return 0;
}
//1000000000 999990000




