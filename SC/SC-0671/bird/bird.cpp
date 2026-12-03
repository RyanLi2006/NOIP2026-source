#include<bits/stdc++.h>
using namespace std;
long long _,T,a,b,c[5000],ans;
long long f(int x){
	if(x==1)return b;
	if(x==0)return 1;
	return (f(x/2)*f(x/2)*(x%2==1?b:1))%(1000000007);
}
void d(int x){
	if(x==a){
		int u=0;
		for(int i=1;i<=a;i++)u+=c[i];
		ans=(ans+f(u))%(1000000007);
		return ;
	}
	for(int i=1;i<=a;i++){
		c[x+1]=i;
		d(x+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>_>>T;
	while(T--){
		cin>>a>>b;
		ans=0;
		for(int i=1;i<=a;i++)cin>>c[0];
		d(0);
		cout<<ans<<"\n";
	}
	return 0;
}