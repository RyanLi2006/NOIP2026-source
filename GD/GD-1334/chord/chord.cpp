#include<bits/stdc++.h>
using namespace std;
#define int long long
//#define double long double
int rd(){
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k*=10;k+=(c-'0');
		c=getchar(); 
	}
	return k*f;
}

int lcm(int x,int y){
	int GCD=__gcd(x,y);
	return (x/GCD)*(y/GCD)*GCD;
}

void solve(){
	int a,b;cin>>a>>b;
	if(a<b)swap(a,b);
	int p=a/b;
	if(b*p==a){
		cout<<a<<'\n';
		return ;
	}
	if(p==1){
		cout<<lcm(a,b)<<'\n';
		return ;
	}
	double ans=1.00*(1.00*b*p-a)/1.00*(1-p);
	int c=(a+(int)ans)-p*(b+(int)ans);
	while((abs(ans)<-1e-4||abs(ans-(int)ans)>1e-4||c!=0)&&p>2){
//		cout<<p<<" ";
        p--;
		ans=(b*p-a)/(1-p);
		c=(a+(int)ans)-p*(b+(int)ans);
	}
//	cout<<"b:"<<b+ans<<" a:"<<a+ans<<"||"<<(a+ans)/(b+ans)<<" ";
	cout<<((abs(ans)<-1e-4||abs(ans-(int)ans)>1e-4||c!=0||p==1)?
	lcm(a,b):
	a+(int)ans)<<"\n";
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
//	while((10999998900/x)*x!=10999998900||x-900000001!=999999991-10999998900/x)x++;
//	cout<<10999998900-999999991<<"---"<<900000001+(10999998900-999999991)<<"\n";
	while(t--)solve();
}
//999999937 1999999874
