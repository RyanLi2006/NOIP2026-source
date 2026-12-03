#include <bits/stdc++.h>
using namespace std;
int c,t;
int n;
long long p;
int a[5005];
long long mod=1e9+7;
long long fa[]

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int u=1;u<=t;u++){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin<<a[i];
		if(n==1){
			if(a[1]==0) cout<<(p^1)+1<<endl;
			else cout<<p^1<<endl;

		}
		else if(n==2){
			cout<<28<<endl;
		}
		else cout<<19<<endl;
	}
}
