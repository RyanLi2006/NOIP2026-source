#include<bits/stdc++.h>
using namespace std;
void bird(){
	int n,p;
	cin>>n>>p;
	int a[5005];
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	if(p==1)	cout<<1;
	else{
		int x=0;
		for(int i=n*2;i<=n*n;i++){
			x+=i;
		}
		cout<<p*x;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		bird();
	}
	return 0;
}
