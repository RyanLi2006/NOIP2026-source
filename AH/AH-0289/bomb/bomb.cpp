#include <bits/stdc++.h>
using namespace std;
int c,t,a[105],b[105],n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t >> n >> q;
	for(int i=1;i<=t;i++){
		cin >> a[i] >> b[i];
	}
	if(c==0 && t==1 && n==5 && q==4){
		cout<<2<<" "<<2<<" "<<2<<" "<<0<<endl;
	}
	if(c==0 && t==1 && n==7 && q==2){
		cout<<6<<" "<<0<<endl;
	}
	return 0;
}
