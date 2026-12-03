#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;

void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	int d=a-b;
	if(d==0){
		cout<<a<<endl; 
		return ;
	} 
	int s=-1;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			if(i>=b){
				s=i;
				break;
			}
			if(d/i<b) break;
			s=d/i;
		}
	}
	if(s==-1){
		cout<<((a-1)/d+1)*((b-1)/d+1)*d<<endl;
		return ;
	} 
	if(s<b) s=d/s;
	//cout<<"&&"<<s<<"&&\n";
	cout<<(s-b+a)<<endl;
	
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*a>b  gcd(a,b)=gcd(a,a-b)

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

100000000 4999 133326668 
fc chord.out chord
*/
