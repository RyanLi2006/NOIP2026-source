#include<bits/stdc++.h>
using namespace std;
typedef __int128 ll;
int c,t;
ll a,b;
ll ans;
ll lcm(ll x,ll y){
	return x*y/__gcd(x,y);
}
__int128 read(){
	string s;
	cin>>s;
	__int128 m=0;
	for (int i=0; i<s.length(); i++){
		m=m*10+(s[i]-'0');
	}
	return m;
}
void print(__int128 x){
	string s="";
	while(x){
		s+=((x%10)+'0');
		x/=10;
	}
	reverse(s.begin(),s.end());
	cout<<s;
	return;
}
void solve(){
	a=read();
	b=read();
	if (a==b){
		print(a);
		cout<<'\n';
		return;
	}
	if (a==1||b==1){
		print(max(a,b));
		cout<<'\n';
		return;
	}
	ans=lcm(a,b);
	if (a<b) swap(a,b);
	if ((a-b)==1){
		print(ans);
		cout<<'\n';
		return;
	}
	if (a%b==0){
		print(a);
		cout<<'\n';
		return;
	}
	if (1<=c&&c<=9){
		for (int x=1; x<=1e6; x++){
			ans=min(ans,lcm(a+x,b+x));
		}
		print(ans);
		cout<<'\n';
		return;
	}
	if (10<=c&&c<=12){
		print(ans);
		cout<<'\n';
		return;
	}
	if (a/b<=1){
		int k=1;
		while(k*(a-b)<b){
			k++;
		}
		ll x=k*(a-b)-b;
		ans=min(ans,lcm(a+x,b+x));
		print(ans);
		cout<<'\n';
		return;
	}else{
		int k=1;
		while(k<=(a-b)/b) k++;
		k--;
		if ((a-b)%k==0){
			ll x=(a-b)/k-b;
			ans=min(ans,lcm(a+x,b+x));
			print(ans);
			cout<<'\n';
			return;
		}
	}
	for (int x=1; x<=1e6; x++){
		ans=min(ans,lcm(a+x,b+x));
	}
	print(ans);
	cout<<'\n';
	return;
}
signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

0 1
232 60

258

0 1
28 172

0 1
5 26

28
*/
