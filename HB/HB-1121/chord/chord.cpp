#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
bool pdf(int x){
	if(x<2)return false;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return false;
	}
	return true;
}
void fk(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){cout<<b<<"\n";return;}
	int sss=0;
	while(a%10==0&&b%10==0)a/=10,b/=10,sss++;
	if(abs(a-b)==1){
		cout<<a*b;
		while(sss--){cout<<'0';}
	cout<<"\n";
		return;}
	if(pdf(b-a)){
		int k=b/(b-a);
		if(k*(b-a)<b)k++;
		cout<<k*(b-a);while(sss--){cout<<'0';}
	cout<<"\n";return;
	}
	//cout<<sss<<endl;
	for(;b%a!=0;a++,b++){}
	cout<<b;
	while(sss--){cout<<'0';}
	cout<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){fk();}
	return 0;
}
