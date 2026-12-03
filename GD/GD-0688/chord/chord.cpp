#include<bits/stdc++.h>
using namespace std;
bool isp[50000];
int c,t;
long long  gcd(long long a,long long b){
	if(b==0)
		return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	for(int i=3;i*i<=1e9;i++){
		bool ok=1;
		for(int j=2;j*j<=i;j++){
			if(i%j==0){
				ok=0;
				break;
			}
		} 
		isp[i]=ok;
	} 
	isp[2]=1;
	isp[1]=1;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==1||b==1||a==b){
			cout<<max(a,b)<<'\n';
			continue;
		}
		int d=abs(a-b);
		int p=0;
		for(int i=2;i*i<=d;i++){
			if(isp[i]==1&&d%i==0){
				p=i;
				break;
			} 
		}
		if(!p){
			p=d;
			int add=(p-a%p);
			if(add==p)add=0;
			long long aa=a+add,bb=b+add;
			long long g=gcd(aa,bb);
			cout<<(aa/g)*(bb/g)*g<<'\n';
		}else{
			long long aa,bb,g,minn=1e18+1;
			for(int add=0;add<=d;add++){
				aa=a+add,bb=b+add;
				g=gcd(aa,bb);
				minn=min(minn,(aa/g)*(bb/g)*g);
			}cout<<minn<<'\n';
		} 
		
		
	} 
}
