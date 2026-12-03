#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5,P=1e9+7;long long _,T,n,m;
int main(){
	srand(time(0));
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>_>>T;while(T--){
		cin>>n>>m;for(int i=1,j,k;i<=2*n-1;i++) cin>>j>>k;
		while(m--){
			int x,y;cin>>x>>y,cout<<rand()%n<<"\n";
		}
	}
	return 0;
}
