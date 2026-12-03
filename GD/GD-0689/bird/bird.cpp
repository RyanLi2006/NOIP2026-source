#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[5005];
void sol(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	long long res=1,tot=1,ans=1;
	for(int i=1;i<=n;i++){
		for(int j=i-1;j>0;j--){
			res++;
		}
		for(int j=i;j<=n;j++){
			res*=2;
		}
		ans*=res*tot;
		tot=tot+res;
	}
	cout<<(1<<ans)<<"\n";
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		sol();
	}
	
	
	
	return 0;
} 
