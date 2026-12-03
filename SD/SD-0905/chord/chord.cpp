#include<bits/stdc++.h>
using namespace std;
long long ggcd(long long a,long long b){
	if(b==0) return a;
	else ggcd(b,a%b);
}
long long fix(long long a,long long b){
	return a*b/ggcd(a,b);
}
long long sixn(long long a,long long b){
	long long tmp=b-a;
	long long ans=fix(a,b);
	for(long long i=1;i*i<=tmp;++i){
		if(tmp%i==0){
			int tmp2=tmp/i;
			long long l=i*(a/i+1);
			ans=min(ans,fix(l,l+tmp));	
			l=tmp2*(a/tmp2+1);
			ans=min(ans,fix(l,l+tmp));
		}
	} 
	return ans;
}
bool check(long long i){
	for(int j=1;j*j<=i;++j){
		if(i%j==0) return 0;
	} 
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){ 
		long long a,b;
		cin>>a>>b;
		if(a>b){
			long long t=b;
			b=a;
			a=t;
		}
		if(a==0){
			cout<<b+1<<"\n";
		}
		else if(b-a==1){
			cout<<a*b<<"\n";
		}
		else if(a==1){
			cout<<b<<"\n";
		}
		else if(a==b){
			cout<<a<<"\n";
		}
		else if((c>=16 && c<=18) || check(b-a)){
			int tt=b-a;
			int t2=a/tt;
			cout<<(t2+1)*(t2+2)*tt<<"\n";
	
		}
		else{
			cout<<sixn(a,b)<<"\n";
		}
	}
	return 0;
}
