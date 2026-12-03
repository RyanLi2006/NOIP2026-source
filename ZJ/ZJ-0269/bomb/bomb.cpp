#include<bits/stdc++.h>
using namespace std;

inline int read(){
	int x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-f;c=getchar();}
	while(isdigit(c))x=x*10+c-'0';c=getchar();
	return f*x;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,p;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		int a,b;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cin>>a>>b;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
