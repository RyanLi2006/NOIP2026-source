#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const long long N=1e6+5;
ll n,m,k,t,sum=0,ans=0;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c;
	cin>>c>>t;
	while(t--){
		ll x,y;
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(y%x==0){
			cout<<y<<"\n";
		}else {
			if(x<=y/2){
				if(x%2==0&&y%2==1)cout<<2*(y-x)<<"\n";
				else if(x%2==1&&y%2==0)cout<<2*(y-x)<<"\n";
				else {
					for(int i=1;;i++){
						if((y+i)%(x+i)==0){
							cout<<y+i<<"\n";
							break;
						}
					}
				}
				
			
			}else cout<<x*y<<"\n";
			
		}
	}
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

12
9
10
10
18
999999999000000000
1200000
-
0 4
1 1
1000 1
4 13
999 1000

1
1000
18
999000


90000001 999999991
*/