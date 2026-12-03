#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
void solve(){
	int a,b;
	int k=0,m=0;
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	if(b%a==0){
		cout<<b<<endl;
		return;
	}
	if(b-a==1){
		cout<<b*a<<endl;
		return;
	}
	int cha=b-a;
	
	while(true){	
		if(cha%(a+k)==0){
			cout<<b+k<<endl;
			return;
		}
		if((b+k)%(b-a)==0){
			m=(b+k)/(b-a);
			cout<<m*(a+k)<<endl;
			return;
		}
		k++;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		solve();
	}
	return 0;
} 
