#include<bits/stdc++.h>
using namespace std;
long long n,p,sum,a[5001];
int c,t;
void fun(){
	sum=0;
	n=pow(n,2);
	if(n%2==0){
		for(int i=0;i<=n;i++){
			sum+=pow(2,i);
		}
		cout<<sum<<'\n';
		return;
	}else{
		for(int i=p;i<=n;i++){
			sum+=pow(2,i);
		}
		cout<<sum<<'\n';
		return ;
	}
}
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		fun();
	}
	fclose(stdin);
	return 0;
}

