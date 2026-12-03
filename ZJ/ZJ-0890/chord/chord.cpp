#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
void solve(){
	cin>>a>>b;
	if(b>a){
		swap(a,b);
	}
	if(a%b==0){
		cout<<a<<"\n";
		return;
	}
	if(a-b==1){
		cout<<a*b<<"\n";
		return;
	}
	int d=a-b,k=0;
	for(int i=1;i<=sqrt(d);i++){
		if(d/i<b){
			break;
		}
		if(d%i==0){
			k=i;
		}
	}
	int x=(a-b)-((a-1)%(a-b))-1;
	if(k==0){
		cout<</*x<<" "<<*/(a+x)*(b+x)/(a-b)<<"\n";
		return;
	}
	x=(a-b)/k-(a%((a-b)/k));
	cout<</*x<<" "<<*/a+x<<"\n";
}
signed main(){
	freopen(/*"E:\\down\\chord\\chord6.in"*/"chord.in","r",stdin);
	freopen(/*"E:\\down\\chord\\chord6.out"*/"chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}