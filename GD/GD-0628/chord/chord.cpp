#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,yi,ans,sum,o;
long long xm,xn;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	int T,C;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		if(m<n)swap(n,m);
		x=m-n;
		sum=n*m;
		for(int i=0;i<=x&&i<=100000;i++){
			xn=n+i,xm=m+i;
			o=__gcd(xn,xm);
			while(o>1){
				xn/=o;xm/=o;
				o=__gcd(xn,xm);
			}
			sum=min((xn/o)*(m+i),sum);
		}
		if(x>1){
			y=x-(n%x);
			yi=x-(m%x);
		}
		else{
			yi=0;
			y=0;
		}
		m+=y;
		n+=y;
		if(x==0){
			ans=m;
		}
		else{
			ans=m*(n/x);
		}
		ans=min(sum,ans);
		cout<<ans<<"\n";
	}
	return 0;
} 
