#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[7],b[7],pp[100],ans,l[7],r[7],hs,book[4][4][4],bk[3][3];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while (t--){
		ans=0;
		cin>>n>>p;
		for (int i = 1; i <= n; i++){
			cin>>a[i];
		}
		pp[0]=1;
		for (int i = 1; i <= 99; i++) pp[i]=pp[i-1]*p%mod;
		memset(book,0,sizeof book);
		if (n==3){
			//0
			book[a[1]][a[2]][a[3]]=1;
			
			//1
			book[1][a[2]][a[3]]=1;
			book[1][1][a[3]]=1;
			book[1][1][1]=1;
			
			book[a[1]][2][a[3]]=1;
			book[a[1]][2][2]=1;
			book[2][2][a[3]]=1;
			book[2][2][2]=1;
			
			book[a[1]][a[2]][3]=1;
			book[a[1]][3][3]=1;
			book[3][3][3]=1;
			
			//2
			book[1][2][a[3]]=1;
			book[1][2][1]=1;
			book[1][2][2]=1;
			book[2][2][1]=1;
			book[1][1][2]=1;
			
			book[1][3][3]=1;
			book[1][1][3]=1;
			book[1][a[2]][3]=1;
			
			book[a[1]][2][3]=1;
			book[2][2][3]=1;
			book[2][3][3]=1;
			book[3][2][2]=1;
			book[3][2][3]=1;
			
			//3
			book[1][2][3]=1;
			
			for (int i = 0; i <= 3; i++){
				for (int j = 0; j <= 3; j++){
					for (int k = 0; k <= 3; k++){
						ans=(ans+book[i][j][k]*pp[i+j+k])%mod;
					}
				}
			}
			cout<<ans<<"\n";
		}
		else if (n==1){
			if (a[0]==1){
				cout<<pp[1]<<"\n";
			}
			else{
				cout<<(pp[1]+1)%mod<<"\n";
			}
		}
		else if (n==2){
			bk[a[1]][a[2]]=1;
			bk[a[1]][2]=1;
			bk[2][2]=1;
			bk[1][a[2]]=1;
			bk[1][1]=1;
			bk[1][2]=1;
			for (int i = 0; i <= 2; i++){
				for (int j = 0; j <= 2; j++){
//					for (int k = 0; k <= 3; k++){
					ans=(ans+bk[i][j]*pp[i+j])%mod;
//					}
				}
			}
			cout<<ans<<"\n";
		}
		else{
			cout<<"0\n";
		}
	}
	return 0;
}
/*
*/
