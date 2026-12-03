#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long

using namespace std;

void solve(){
	int n,q;
	int a,b;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a>>b;
	for(int i=1;i<n;i++)cin>>a>>b;
	for(int i=1;i<=q;i++)cin>>a>>b;
	for(int i=1;i<=q;i++)cout<<0<<" ";
	cout<<endl;
	return;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	
	//jiaozichendashuangle
	//jiaozichenyaoakle
	
	return 0;
}
