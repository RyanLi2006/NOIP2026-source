#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int Inf=0x3f3f3f3f3f3f3f3f;
int Id,T,a,b,ans;
void clear(){
	ans=Inf;
	return;
}
void chkmax(int val){
	int x=(val-(a%b)+b)%b;
	ans=min(ans,(a+x)*(a+b+x)/val);
	return;
}
void task(){
	clear();
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return; 
	}
	if(a>b)
		swap(a,b);
	b-=a;
	for(int i=1;i*i<=b;i++){
		if(b%i)
			continue;
		chkmax(i),chkmax(b/i);
	}
	cout<<ans<<'\n';
	return;
}
string program(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(0);
	for(cin>>Id>>T;T;T--)
		task();
	return"H17";
}
string H17=program();
signed main(){
	return 0;
}
