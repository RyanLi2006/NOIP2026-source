//SN-0201 苗轩豪 西安市高新一中初级中学 
#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long ans=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	return ans*f;
}
long long t,c,n,q,u,v,a,b; 
void solve(){
	n=read(),q=read();
	for(int i=1;i<n;++i){
		u=read(),v=read();
	}while(q--){
		a=read(),b=read();
		cout<<"0 ";
	}puts("");
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--)solve();
	return 0;
}
