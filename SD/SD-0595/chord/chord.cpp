#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,cha,bs,zxz,jg;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(long long i=0;i<t;i++){
	cin>>a>>b;
	cha=a-b;
	if(cha<0)
	cha=0-cha;
	jg=a*b;
	if(cha>=2)
	for(long long j=cha;j>=2;j--)
	if(cha%j==0){
	zxz=min(a,b);
	if(zxz>=j){
	while(zxz%j!=0)
	zxz++;
	bs=zxz/j;}
	else
	bs=cha/j;
	jg=min(jg,bs*(bs+1)*j);
	}
	if(cha==0)
	jg=max(a,b);
	cout<<jg<<endl;
	}
	return 0;
}
