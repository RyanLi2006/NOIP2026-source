#include<bits/stdc++.h>
using namespace std;
int c,t;
unsigned long long ch(unsigned long long x,unsigned long long y){
	if(x%y==0){
		return y;
	}else{
		ch(y,x%y);
	}
}
unsigned long long fin(unsigned long long x){
	for(unsigned long long i=2;i<x/2;i+=2){
		if(x%i==0){
			return i;
		}
	}
	return 1;
}
void check(){
	unsigned long long a,b,ans=-1;
	cin>>a>>b;
	if(a<b)swap(a,b);
	unsigned long long c=a-b;
	if(c==0){
		cout<<a<<'\n';
		return ;
	}else if(c==1){
		cout<<a*b<<'\n';
		return ;
	}else if(a%b==0){
		cout<<a<<'\n';
		return ;
	}else{
		unsigned long long temp=fin(c),m=b/temp,n=temp*m,x;
		if(temp==1){
			if(c>=b)x=c-b;
			else {
				m=b/c;
				if(m*c==b)x==0;
				else x=(m+1)*c-b;
			}
		}else if(n==b&&b>=c){
			x=0;
		}else{
			for(long long i=m;i<=a/temp;i++){
				if(c%(temp*i)==0||(temp*i)%c==0){
					x=temp*i-b;
					break;
				}
			}
		}//cout<<x<<'\t';
	//	cout<<c<<'\t'<<x<<'\t'<<n<<'\t';
		cout<<((a+x)/ch(a+x,b+x))*(b+x)<<'\n';
	}
//	for(int i=0;i<a;i++){
//		unsigned long long temp=;
//		ans=min(temp,ans);
//	}
//	cout<<ans<<'\n';
	return ;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)check();
	return 0;
}
