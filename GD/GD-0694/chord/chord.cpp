#include<bits/stdc++.h>
using namespace std;
void solve(){
	long long a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==1||a==b){
		cout<<b<<endl;
		return;
	}
	long long x=b-a;
	if(x<a&&x<b){
		if(a%x!=0)a=(a/x+1)*x;
		if(b%x!=0)b=(b/x+1)*x;
		cout<<a*b/x<<endl;
		return;
	}
	for(long long i=b;;i++){
		if(i%(i-x)==0){
			cout<<i<<endl;
			return;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
} 
