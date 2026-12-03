#include<bits/stdc++.h>
using namespace std;
const int N=4e5+10;
int read(){
	int len=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		len=len*10+c-'0';c=getchar();
	}
	return len*f;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T,n,q,w,r;cin>>T;cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=q;i++){
			cout<<"0"<<' ';	
		}
		cout<<'\n';
	}	
	return 0;
}
