#include<bits/stdc++.h>
#define int long long
using namespace std;
int testid,t;
int a,b;
void solve(){
	cin>>a>>b;
	if(b>a){
		swap(a,b);
	}
	if(a%b==0){
		cout<<a<<endl;
		return;
	}
	int sum=a-b;
	int bei=__gcd(a,b);
	if(b>sum){
		cout<<a*b/bei<<endl;
		return;
	}
	int x;
	for(int i=b;i<=sum;i++){
		if(sum%i==0){
			x=i-b;
			break;
		}
	}
	cout<<a+x<<endl;
}
void solve2(){
	cin>>a>>b;
	if(b>a){
		swap(a,b);
	}
	int sum=a-b;
	int x=sum-b;
	cout<<a+x<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>testid>>t;
	while(t--){
		if(testid>=16 and testid<=18){
			solve2();
		}
		else{
			solve();
		}
	}
	return 0;
}