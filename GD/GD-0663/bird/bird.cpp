#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		int n,p,w;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>w;
		cout<<p*p<<'\n';
	}
	return 0;
}
