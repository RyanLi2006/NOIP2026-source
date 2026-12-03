#include<bits/stdc++.h>
using namespace std;
int t;
int c;
int redu(long long &x,long long &y){
	int n=0;
	while(x%10==y%10&&(x/10>0&&y/10>0)) {
		x/=10;
		y/=10;
		n++;
	}
	return n;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld %lld",&a,&b);
		if(a<b) swap(a,b);
		long long tmp=a-b;
		long long k=a/b;
		long long ans=0;
		//int p=redu(a,b);
		if(tmp==0||a%b==0){
			cout<<a<<endl;
			continue;
		}
		int p=redu(a,b);
		long long pp=pow(10,p);
		tmp=a-b;
		if(tmp==1){
			cout<<a*b*pp<<endl;
			continue;
		}
		if(k==1){
			ans=((b/tmp+1)*(a/tmp+1))*tmp;
			cout<<ans*pp<<endl;
			continue;
		}
		//int p=redu(a,b);
		while(tmp%(k-1)!=0&&k>1) k--;
		long long da=tmp/(k-1);
		ans=da*k*pp;
		cout<<ans<<'\n';
	}
	return 0;
}
/*I wanna AK noip2026*/
