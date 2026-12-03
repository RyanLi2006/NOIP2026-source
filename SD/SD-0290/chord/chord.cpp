#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
void solve1(){
	cout<<a*b;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord2.in","r",stdin);
//	freopen("T1out.ans","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(c>=10&&c<=12){
			solve1();
		}
//		if(a==b){
//			cout<<a;
//		}
//		else if(abs(a-b)==1){
//			cout<<a*b;
//		}
//		else if(abs(a-b)<=1e4){
//			
//		}
		else{
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			int ans=a*b/__gcd(a,b);
			for(int j=0;max(a+j,b+j)<=ans;j++){
				int na=a+j,nb=b+j;
				int now=na*nb/__gcd(na,nb);
				ans=min(ans,now); 
			}
			cout<<ans;
		}
		cout<<"\n";
	}
	return 0;
}
