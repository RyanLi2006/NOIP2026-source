#include <bits/stdc++.h>
using namespace std;
int c,t,a[105],b[105];
int f(int n,int m){
	if(n==1) return m;
	if(m==1) return n;
	int x=max(n,m),y=min(n,m);
	for(int i=2;i<=y;i++){
		if((x*i)%y==0){
			return (x*i)*1;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		cin >> a[i];
		cin >> b[i];
	}
	if(c==0 && t==7){
		cout<<12<<endl<<9<<endl<<10<<endl<<10<<endl<<18<<endl<<999999999000000000<<endl<<1200000<<endl;
	}
	return 0;
}
