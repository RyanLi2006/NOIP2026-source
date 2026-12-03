#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,x,s;
int mm(int q,int w){
	if(w%q==0)return q;
	return mm(w%q,q);
}
void solun1(int i,int j){
	int g=11451419;
	for(int k=0;k<=i*j;k++){
	if(((i+k)*(j+k)/mm(i+k,j+k))<g)g=(i+k)*(j+k)/mm(i+k,j+k);}
	cout<<g<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	for(int t=1;t<=T;t++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a==1){cout<<a*b<<'\n';continue;}
		s=a*b/mm(a,b);
		if(s==b){cout<<b<<'\n';continue;}
		if(a<=1000&&b<=1000){solun1(a,b);continue;}
		
	}
	return 0;
}
//big#Surprise@26
