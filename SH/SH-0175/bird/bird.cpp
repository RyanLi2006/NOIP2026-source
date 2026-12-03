#include<bits/stdc++.h>
using namespace std;
int a[118000],vis[7],n=6,b[7],cnt,p[6];
void qpl(int depth){
	if(depth==n+1){
	//	for(int i=1;i<=n;i++){
	//		cout<<b[i]<<" ";
	//	}
	//	cout<<endl;
		int d=b[6]*p[5]+b[5]*p[4]+b[4]*p[3]+b[3]*p[2]+b[2]*p[1]+b[1];
		cout<<d<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		vis[i]=1;
		b[depth]=i;
		qpl(depth+1);
		vis[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	p[5]=pow(7,5),p[4]=pow(7,4),p[3]=pow(7,3),p[2]=49,p[1]=7; 
//	cout<<6*(7*7*7*7*7+49*49+343+49+7+1)<<endl;
//	cout<<36*36*36<<" "<<36*36*36*720;
	qpl(1);
	int t;
	
	return 0;
}
