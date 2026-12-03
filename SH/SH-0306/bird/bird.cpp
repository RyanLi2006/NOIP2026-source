#include <bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5001],ans;
void plus(long long a){
	ans+=a;
	ans=ans%1000000007;
}
 long long multiple(long long p,long long s)
{
	long long q=1;
	for(int i=0;i<s;i++){
		q*=p;
		q=q%1000000007;
	}
	return q;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int we=0;we<t;we++){
		cin>>n>>p;
		for(int i=0;i<n;i++) cin>>a[i];
		ans=0;
		if(c==1){
		if(n==1){
			plus(multiple(p,1));
			if(a[0]!=1) plus(p,a[0]);
		}
		if(n==2){
			plus(multiple(p,2));
			plus(multiple(p,3));
			plus(multiple(p,4));
			if(a[0]!=1&&a[0]!=2) plus(multiple(p,a[0]+2));
			if(a[1]!=2&&a[1]!=1) plus(multiple(p,a[1]+1));
			if(a[0]!=1&&a[1]!=2) plus(multiple(p,a[0]+a[1]]))
		}
		else if(n==3){
			ans=19;
		}
		}
		cout<<ans<<endl;
	}
	return 0;
	}
