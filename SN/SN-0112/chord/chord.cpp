//SN-0112 冯睦子 西安市渭北中学  
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int check(long long x,long long y){
	long long maxa=0;
	for(long long i=1;i<=min(x,y);i++){
		if(x%i==0&&y%i==0)
			maxa=i;
	}return maxa;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long bei=1e9;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}for(int i=0;i<=max(a,b);i++){
			if(bei>(a+i)*(b+i)/check(a+i,b+i))
				bei=min((a+i)*(b+i)/check(a+i,b+i),bei);	
		}cout<<bei<<'\n';
	}return 0;
}
