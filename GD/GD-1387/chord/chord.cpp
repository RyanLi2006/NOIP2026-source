#include<iostream>
#include<algorithm>
#include<ctime>
#define int long long
//#define cerr if(0)clog
using namespace std;
int mygcd(int m, int n){
    while(n!=0){
		int t=m%n;
		m=n;
		n=t;
	}
	return m;
}
int mylcm(int a,int b){
	return a/mygcd(a,b)*b;
}
int f(int a,int b,int x){
	a+=x;
	b+=x;
	return mylcm(a,b);
}
signed no_main(){
	int a,b;
	cin>>a>>b;
	int ret=123123123;
	for(int i=0;i<30;i++){
		cout<<"i: "<<i<<" ,F: "<<f(a,b,i)<<'\n';
//		int c=rand(),d=rand();
//		if(mygcd(c,d)!=mygcd(max(c,d),max(c,d)-min(c,d))){
//			cout<<c<<' '<<d<<' '<<mygcd(c,d)<<' '<<mygcd(max(c,d),max(c,d)-min(c,d))<<" cerr\n";
//		}
		ret=min(f(a,b,i),ret);
	}
	cout<<"min:"<<ret<<'\n';
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	
	int c,t;
	cin>>c>>t;
	while(t-->0){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int to=abs(a-b);
		int mx=max(a,b);
		int mn=min(a,b);
		int ret=1e18;
		for(int i=1;i*i<=to;i++){
			if(to%i)continue;
			int ta=to/i;
			ret=min(ret,mylcm(a+ta-(a%ta),b+ta-(b%ta)));
			ta=i;
			ret=min(ret,mylcm(a+ta-(a%ta),b+ta-(b%ta)));
		}
		cout<<min(
			ret,
			mylcm(a,b)
		)<<'\n';
	}
	clog<<"time:"<<clock()<<'\n';
	return 0;
}
