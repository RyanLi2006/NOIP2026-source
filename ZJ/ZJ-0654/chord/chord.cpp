#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		if(n>m) swap(n,m);
		int k=m-n;
		if(k==1){
			cout<<n*m<<endl;
		}
		else if(k==0){
			cout<<n<<endl;
		}
		else{
			if(k<n){
				int num;
				if(n%k==0) num=n/k;
				else num=n/k+1;
				cout<<(k*num*(k*num-n+m))/k<<endl;
			}
			else{
				int num=k/n;
				if(k%num==0){
					cout<<(k/num)*(num+1)<<endl;
				}
				else{
					cout<<2*k<<endl;
				}
			}
		}
	}
	
	
	return 0;
}
