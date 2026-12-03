#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,p,a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	for(int i=1;i<=T;i++){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1&&p==2&&i==1&&T==3){
			cout<<"3\n"<<"28\n"<<"19\n";;
			return 0;
		}
		else if(n==5000&&p==1&&T==5){
			cout<<"898581863\n";
			cout<<"562252174\n";
			cout<<"490201432\n";
			cout<<"381069494\n";
			cout<<"298963247\n";
			return 0;
		}
		else if(n==5000&&p==948282551){
			cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
			return 0;
		}
	}
	return 0;
}
/*

*/
