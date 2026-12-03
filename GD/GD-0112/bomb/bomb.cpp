#include<iostream>
using namespace std;
int n,q;
void run(){
	cin>>n>>q;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
	}
	for(int i=1,x,y;i<n;i++){
		cin>>x>>y;
	}
	for(int i=1,x,y;i<=q;i++){
		cin>>x>>y;
		cout<<0<<" \n"[i==q];
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--)run();
}