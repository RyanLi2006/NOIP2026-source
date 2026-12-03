#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int a[5050];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	long long sum=0;
	while(t--){
		int n;
		long long p;
		cin>>n>>p;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=1;i<=n;i++){
			sum+=pow(2,a[i]%MOD);
			sum%=MOD;
		}
		cout<<sum<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}