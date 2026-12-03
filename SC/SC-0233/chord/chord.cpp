#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,tmp,mx=1,idx=0,f=0;
long long yzmax(){
	mx=1;
	for(long long i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			if((tmp/i)*b<=tmp){
				return i;
			}
			if(i*b>tmp){
				return tmp/mx;
			}else{
				mx=i;
			}
		}
	}
}
long long fmx(){
	f=a*b*idx;
	long long db=0;
	for(long long i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			if(b%i==0){
				f=min(f,(a/i)*b);
//				cout<<f<<" "<<i<<endl;
			}else{
				db=(b/i)+1;
				db=db*(i);
				f=min(f,((a+db-b)/i)*db);
//				cout<<f<<" "<<i<<endl;
			}
			if(b%(tmp/i)==0){
				f=min(f,(a/(tmp/i))*b);
//				cout<<f<<" "<<tmp/i<<endl;
			}else{
				db=(b/(tmp/i))+1;
				db=db*(tmp/i);
				f=min(f,((a+db-b)/(tmp/i))*db);
//				cout<<f<<" "<<tmp/i<<endl;
			}
			
		}
	}
	return f;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		idx=__gcd(a,b);
		a/=idx;
		b/=idx;
		tmp=a-b;
		if(a-b<b){
//			cout<<idx<<endl;
			cout<<fmx()*idx<<endl;
			continue;
		}else{
			cout<<(a+yzmax()-b)*idx<<endl;
		}
		
	}
	return 0;
} 