#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,q;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>q;
	if(c>=16&&c<=18){
		while(q--){
			int a,b;
			cin>>a>>b;
			if(a>b)swap(a,b);
			if(a==b){
				cout<<a<<'\n';
				continue;
			}
			if(b-a==1){
				cout<<b*a<<'\n';
				continue;
			}
			int p=b-a;
			int aa=(a+p-1)/p*p,bb=(b+p-1)/p*p;
			int r=gcd(aa,bb);
			int ans1=r*(aa/r)*(bb/r);
			r=gcd(a,b);
			cout<<min(r*(a/r)*(b/r),ans1)<<'\n';
		}
		return 0;
	}
	while(q--){
		int a,b,f=1;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<b*a<<'\n';
			continue;
		}
		int p=b-a;
		int aa=(a+p-1)/p*p,bb=(b+p-1)/p*p;
		int r=gcd(aa,bb);
		int ans1=r*(aa/r)*(bb/r);
		r=gcd(a,b);
		ans1=min(r*(a/r)*(b/r),ans1);
		int u=sqrt(p);
		for(int i=a;i<=p;i++){
			if(p%i==0){
				cout<<min(ans1,i-a+b)<<'\n';
				f=0;
				break;
			}
		}
		if(f)cout<<ans1<<'\n';
	}
	return 0;
}
