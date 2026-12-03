#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
vector<int>arr;
int gcd(int x,int y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	int tmp=x/gcd(x,y)*y;
	return tmp;
}
void sol(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			arr.push_back(i);
			if(i*i!=x){
				arr.push_back(x/i);
			}
		}
	}
}
void solve(){
	cin >> a >> b;
	if(a>b)swap(a,b);
	if(a==b){
		cout << b << "\n";
		return ;
	}
	arr.clear();
	sol(b-a);
	int ans=lcm(a,b);
	for(int k:arr){
		if(a%k==0)continue;
		int tval=k-(a%k);
		int ta=a+tval,tb=b+tval;
		ans=min(ans,lcm(ta,tb));
	}
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--)solve(); 
	return 0;
}
