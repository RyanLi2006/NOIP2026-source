#include<bits/stdc++.h>
using namespace std;
long long a,b,x;
void solve(){
	cin>>a>>b;
	if(max(a,b)%min(a,b)==0){
		cout<<max(a,b);
	}
	else if(min(a,b)*2>max(a,b)){
		long long ans=1;
		long long mod=10;
		while(a%10==0&&b%10==0){
			a/=10;b/=10;ans*=10;
		}
		cout<<a*b*ans;
	}
	else{
		while(1){
			x=(max(a,b)%min(a,b));
			if(x==0) break;
			x++;
			x/=2;
			a+=x,b+=x;
		}
		cout<<max(a,b);
	} 
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int C,T;
	cin>>C>>T;
	while(T--){
		solve();
		cout<<'\n';
	}
	return 0;
} 
