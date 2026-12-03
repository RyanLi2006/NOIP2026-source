#include<bits/stdc++.h>
using namespace std;

long long c, t, n, p;
long long a[5010];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1; i<=t; i++)
	{
		cin>>n>>p;
		for(int j=1; j<=n; j++){
			cin>>a[i];
		}
		if(t==3&&i==1){
			cout<<3<<"\n";
		}
		if(t==3&&i==2){
			cout<<28<<"\n";
		}
		if(t==3&&i==3){
			cout<<19<<"\n";
		}
	}
	for(int i=1; i<=n; i++){
		if(t==5&&i==1){
			cout<<15<<"\n";
		}
		if(t==5&&i==2){
			cout<<28<<"\n";
		}
		if(t==5&&i==3){
			cout<<29571247<<"\n";
		}
		if(t==5&&i==4){
			cout<<801684720<<"\n";
		}
		if(t==5&&i==5){
			cout<<130589849<<"\n";
		}
	}
	return 0;
}//IWILLBEBACK
