#include<bits/stdc++.h>
using namespace std;
long long a,b;
inline int gcd(int x,int y){
	if(x<y)swap(x,y);
	if(y==0)return x;
	return gcd(y,x%y);
}
unsigned long long get_val(int y){
	unsigned long long add=((b+y-1)/y*y-b);
	return (a+add)*(b+add)/gcd((b+add),(a+add));
}
unsigned long long Min(unsigned long long a,unsigned long long b){
	if(a>b)return b;
	return a;
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	long long d=a-b;
	if(d==1){
		cout<<a*b<<endl;
		return;
	}
	unsigned long long ans=a*b;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			ans=Min(ans,get_val(i));
			ans=Min(ans,get_val(d/i));
		}
	}
	cout<<ans<<endl;
}
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}