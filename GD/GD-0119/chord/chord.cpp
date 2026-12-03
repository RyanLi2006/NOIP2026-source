#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int ck(int x,int y,int z){
	int c=x%z;
	if (c) c=z-c;
	return (x+c)*(y+c)/z;
}
void sl(){
	cin>>a>>b;
	if (a==b){
		cout<<a<<endl;
		return ; 
	}
	if (a>b) swap(a,b);
	int ans=a*b;
	for (int i=1;i*i<=b-a;i++){
		if ((b-a)%i==0){
			ans=min(ans,ck(a,b,i));
			ans=min(ans,ck(a,b,(b-a)/i));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _,__;
	cin>>__>>_;
	while (_--) sl();
}
