#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,n;
long long gcd(long long x,long long y){
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
void solve(){
	cin>>a>>b;
	ans=0;
	if(a>b){
		swap(a,b);
	}
	n=b-a;
	if(c>=10&&c<=12){
		ans=a*b;
	}
	if((c>=0&&c<=9)||(c>=13&&c<=15)){
		for(int i=0;i<=n;i++){
			long long k=(a+i)*(b+i)/gcd(a+i,b+i);
			if(ans==0){
				ans=k;
			}
			ans=min(ans,k);
		}
	}
	if(c>=16&&c<=18){
		long long e;
		e=n-a%n;
		ans=(a+e)*(b+e)/gcd(a+e,b+e);
	}
	if(c==19||c==20){
		if(a==1){
			ans=b;
		}else{
			long long e;
			e=n-a%n;
			ans=(a+e)*(b+e)/gcd(a+e,b+e);
		}
	}
	cout<<ans<<'\n';
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
//	c=16;
//	t=1;
	while(t--){
		solve();
	}
	return 0;
}
