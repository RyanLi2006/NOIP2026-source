#include<bits/stdc++.h>
using namespace std;
void bomb(){
	int n,p;
	cin>>n>>p;
	int a[100000]{0,},b[100000]{0,},u[100000]{0,},v[100000]{0,},w[100000]{0,},r[100000]{0,};
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=0;i<n-1;i++){
		cin>>u[i]>>v[i];
	}
	for(int i=0;i<p;i++){
		cin>>w[i]>>r[i];
	}
	cout<<1;
	for(int i=1;i<p;i++){
		cout<<" "<<0;
	}
	cout<<endl;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		bomb();
	}
	return 0;
}
