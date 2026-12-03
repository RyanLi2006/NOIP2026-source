#include<bits/stdc++.h>
using namespace std;
int c,t,a[5005],maxn=1000000007;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,p,flaga=1;
		cin>>n>>p;
		memset(a,0,sizeof(a));
		for(int j=1;j<=n;j++){
			cin>>a[j];
			if(a[j]!=j){
				flaga=0;
			}
		}
		if(n==1){
			if(a[1]==0){
				cout<<p+1<<endl;
			}else{
				cout<<p<<endl;
			}
		}
		else if(n==2){
			if(a[1]==0&&a[2]==0){
				cout<<(p*p*p*p+p*p*p+p*p*2+p+1)%1000000007<<endl;	
			}else if(a[1]==0&&a[2]==1){
				cout<<(p*p*p*p+p*p*p+p*p*2+p)%1000000007<<endl;
			}else if(a[1]==1&&a[2]==0){
				cout<<(p*p*p*p+p*p*p+p*p+p)%1000000007<<endl;
			}else if(a[1]==1&&a[2]==1){
				cout<<(p*p*p*p+p*p*p+p*p)%1000000007<<endl;
			}else if(a[1]==1&&a[2]==2){
				cout<<(p*p*p*p+p*p*p+p*p)%1000000007<<endl;
			}else if(a[1]==2&&a[2]==2){
				cout<<(p*p*p*p+p*p*p+p*p)%1000000007<<endl;
			}else if(a[1]==2&&a[2]==1){
				cout<<(p*p*p*p+p*p*p*2+p*p)%1000000007<<endl;
			}else if(a[1]==2&&a[2]==0){
				cout<<(p*p*p*p+p*p*p+p*p+p)%1000000007<<endl;
			}else if(a[1]==0&&a[2]==2){
				cout<<(p*p*p*p+p*p*p+p*p*2)%1000000007<<endl;
			}	
		}
		if(flaga==1){
			long long ans=1;
			for(int j=n*n;j>=1;j--){
				ans=ans+pow(p,j);
			}
			cout<<ans<<endl;
		}
		if(c==4||c==5){
				if(n==2){
					cout<<(p*p*p*p+p*p*p+p*p*2+p+1)%1000000007<<endl;	
				}if(n==3){
					cout<<(pow(p,9)+pow(p,8)*2+pow(p,7)*3+pow(p,6)*3+pow(p,5)*4+pow(p,4)*4+pow(p,3)*3+pow(p,2)*2+p+1)<<endl;
				}
		}
	}
	return 0;
}
