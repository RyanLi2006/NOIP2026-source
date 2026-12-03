#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b; 
bool prime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return false;
	}
	return true;
}
int work(int x){
	int ans=0x3f3f3f3f3f3f3f3f;
	for(int i=2;i<=x;i++){
		if(x%i==0){
			int l=i,r=x/i;
			if(l>b){
				ans=min(l-b,ans);
			}
			if(r>b){
				ans=min(r-b,ans);
			}
		}
	}
	return ans;
}
int solve(){
	int ans=0x3f3f3f3f3f3f3f3f;
	for(int i=0;i<=a-b;i++){
		ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a<(b<<1)){
			cout<<solve()<<'\n';
			continue;
		}
		if(prime(a-b)){
			int x=a-(b<<1);
			cout<<a+x<<'\n';
			continue;
		}
		cout<<a+work(a-b)<<'\n';
	}
	return 0;
}