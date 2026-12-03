#include<bits/stdc++.h>
using namespace std;
long long c,t;
void cf(long long a,long long b){
	long long x[25],ans[25],k1=0,k2=0;
	memset(ans,0,sizeof ans);
	memset(x,0,sizeof x);
	while(b){
		x[++k1]=b%10;
		b/=10;
	}
	for(int i=1;i<=max(k1,k2);i++){
		ans[i]+=x[i]*a;
		ans[i+1]=ans[i]/10;
		ans[i]%=10;
	}
	int k=max(k1,k2);
	while(ans[++k]){
		ans[k+1]+=ans[k]/10;
		ans[k]%=10;
	}
	for(int i=k-1;i>=1;i--)
		cout<<ans[i];
	cout<<endl;
}
void qmain(){
	long long a,b;
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	long long f=b/a,x;
	if(f==1){
		long long gcd=__gcd(a,b);
		cf(a/gcd,b);
		return ;
	}
	if(a==b)
		x=0;
	else{
		while((b-f*a)%(f-1)!=0)
			f--;
		x=(b-f*a)/(f-1);
	}
	cout<<(long long)b+x<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
		qmain();
	return 0;
}
