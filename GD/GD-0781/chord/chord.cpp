#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e7;
int C,T;
bool check(int x){
	for(int i=2;i*i<=x;i++)
		if(x%i==0)
			return 0;
	return 1;
}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		int k=b-a;
		if(a<=1000 && b<=1000){
			int ans=1e18;
			for(int i=0;i<=1e6;i++){
				int x=a+i,y=b+i;
				ans=min(ans,x*y/__gcd(x,y));
			}		
			cout<<ans<<'\n';
		}
		else if(k==0)
			cout<<a<<'\n'; 
		else if(k==1)
			cout<<a*b<<'\n';
		else if(check(k))
			cout<<a*k<<'\n';
		
	}
	return 0;
 } 
 /*

0 5
5 11
9 9
8 3
3 8
3 11
 */
