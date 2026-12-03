#include<bits/stdc++.h>
using namespace std;
vector<bool> zhib;
vector<long long> zhi;
const long long times=700;
void mianA(){
	long long a,b;
	cin>>a>>b;
	cout<<(a*b)<<endl;
	return;
}
long long gongyueshu(long long a,long long b){
	vector<long long> hasha,hashb,hashre;
	hasha.resize(zhi.size(),0);
	hashb.resize(zhi.size(),0);
	long long i=0;
	while(a!=1){
		if(i==zhi.size()){
			zhi.push_back(a);
			hasha.push_back(1);
			hashb.push_back(0);
			break;
		}
		if(a%zhi[i]==0){
			hasha[i]++;
			a/=zhi[i];
		}
		else{
			i++;
		}
	}
	i=0;
	while(b!=1){
		if(i==zhi.size()){
			zhi.push_back(b);
			hasha.push_back(0);
			hashb.push_back(1);
			break;
		}
		if(b%zhi[i]==0){
			hashb[i]++;
			b/=zhi[i];
		}
		else{
			i++;
		}
	}
	
	for(long long i=0;i!=zhi.size();i++){
		long long re;
		re=max(hasha[i],hashb[i]);
		hashre.push_back(re);
	}
	long long re=1;
	for(long long i=0;i!=zhi.size();i++){
		for(long long j=0;j!=hashre[i];j++){
			re*=zhi[i];
		}
	}
	return re;
}
void mian(){
	long long a,b;
	cin>>a>>b;
	if(abs(a-b)==1){
		cout<<(a*b)<<endl;return;
	}
	if(a==b){
		cout<<a<<endl;return;
	}
	long long re=LONG_LONG_MAX;
	for(long long x=0;x!=times;x++){
		//cout<<"X:"<<x<<endl;
		long long temp;
		temp=gongyueshu(a+x,b+x);
		re=min(re,temp);
	}
	cout<<re<<endl;
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	zhib.resize(35000,true);
	for(long long i=2;i!=35000;i++){
		if(zhib[i]){
			zhi.push_back(i);
		}
		for(long long j=0;j!=zhi.size() and (i*zhi[j])<35000;j++){
			zhib[i*zhi[j]]=false;
		}
	}
	/*
	for(int i:zhi){
		cout<<i<<endl;
	}
	*/
	for(long long i=0;i!=t;i++){
		if(c==10 or c==11 or c==12){
			mianA();
		}
		else{
			mian();
		}
	}
	return 0;
} 
