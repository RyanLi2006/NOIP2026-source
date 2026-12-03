#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
int zz(int x,int y){
	if(x<y)swap(x,y);
	if(x%y==0)return y;
	int z=y;
	x=x%y;
	return zz(z,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int minn=a*b/zz(a,b);
		for(int i=1;i<=a*b;i++){
			minn=min(minn,(a+i)*(b+i)/zz(a+i,b+i));
		}
		cout<<minn<<'\n';
	}
	return 0;
}