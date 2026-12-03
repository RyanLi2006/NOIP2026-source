#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(b>=(a<<1)){
			if(!(b%a)){
				cout<<b<<'\n';
			}else{
				for(int i=b/a;i>=2;i--){
					if(!((b-a*i)%(i-1))){
						cout<<b+((b-a*i)/(i-1))<<'\n';
						break;
					}
				}
			}
		}else{
			ll num=(a-1)/(b-a);
			cout<<(num+2)*(num+1)*(b-a)<<'\n';
		}
	}
	return 0;
}
