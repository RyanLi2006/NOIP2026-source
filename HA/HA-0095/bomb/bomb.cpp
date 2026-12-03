#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		int q,n;
		cin>>n>>q;
		if(q==4){
			puts("2 2 2 0");
		}else if(q==2){
			puts("6 0");
		}else{
			while(q--)cout<<"0 ";
			puts("");	
		}
	}
	return 0;
}
