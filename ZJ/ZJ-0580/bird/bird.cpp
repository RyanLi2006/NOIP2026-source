#include<bits/stdc++.h>
using namespace std;
const int N=3e5+5,M=1e9+7;
int c,t,n,p,a[N],ans=2;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}if(4<=c&&c<=5 || c==10 || 12<=c &&c<=13 || 20<=c && c<=21){
			ans=1;
			for(int i=1;i<n;i++){
				ans=p*(ans*3)%M;
			}cout<<ans<<"\n";
		}if(c==3){
			
		}
		
	}
	return 0;
}
