#include<bits/stdc++.h>
#define int long long 
#define pii pair<int,int>
using  namespace std;
const int N=2e5+10;
const int inf=1e18;
const int mod=998244353;
int c,t;
int n;
int a,b;
int gcd(int a,int b){
	if(!b) return a;
	else return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
void solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(b>a/2){
		cout<<a*b<<'\n';
		return; 
	}
	if(c<=9||(c>=13&&c<=15)){
		int x=a-b;
		for(int i=1;i<=x;i++){
			int y=a+i;
			int z=b+i;
			if(z*(y/z)==y){
				cout<<y<<'\n';
				return;
			}
		}
		cout<<a*b<<'\n';
		return;
	}
	else if(c>=10&&c<=12){
		cout<<a*b<<'\n';
		return;
	}
	else if(c>=16&&c<=18){
		int x=(a-b)-b;
		a=a+x;
		b=b+x;
		cout<<a<<'\n';
		return;
	}
	int x=a-b;
	if(x>1000000){
		int ans1=lcm(a,b);
		int ans2=a+(a-2*b);
		cout<<min(ans1,ans2)<<'\n';
		return;
	}
	for(int i=1;i<=1000000;i++){
		int y=a+i;
		int z=b+i;
		if(z*(y/z)==y){
			cout<<y<<'\n';
			return;
		}
	}
	cout<<a*b<<'\n';
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	cin>>c>>t;
	while(t--) solve();
	
	
	
	return 0;
} 
/*


1 7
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

17 4
3 8
8 3
4 11
63 1000000000

14 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

11 4
1 2
2 1
46341 46342
1000000000 999999999

*/
