#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define foR(i,j,k) for(int i=(j);i>=(k);i--)
#define ull unsigned long long
#define double long double
#define i128 __int128
#define int long long
#define vi vector<int>
#define pb push_back
#define endl "\n"
using namespace std;
int csdbh,a,b,c,d,e;
void solve(){
//	cerr<<endl<<endl;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(csdbh>=1&&csdbh<=9){
		int g=__gcd(a,b);
		int res=a/g*b;
		int ans=res;
		For(i,a+1,res){
			c=i;d=i-a+b;
			int gi=__gcd(c,d);
			ans=min(ans,c/gi*d);
		}
		cout<<ans<<endl;
		return;
	}
	if(csdbh>=10&&csdbh<=12){
		cout<<a*b<<endl;
		return;
	}
	int g=__gcd(a,b);
	int ans=a/g*b;
	c=b-a;
//	cerr<<c<<"++"<<endl;
	int sqc=sqrtl(c);
	For(i,1,sqc){
		if(c%i)continue;
		if(i>=a){
			d=b-a+i;
//			cerr<<i<<"!!"<<d<<endl;
			int gi=__gcd(i,d);
			ans=min(ans,i/gi*d);
		}
		int x=c/i;
		if(x>=a){
			d=b-a+x;
//			cerr<<d<<"##"<<x<<endl;
			int gx=__gcd(x,d);
			ans=min(ans,x/gx*d);
		}
		d=a+i;e=b+i;
		int gde=__gcd(d,e);
		ans=min(ans,d/gde*e);
//		cerr<<d<<"**"<<e<<"**"<<gde<<"**"<<d/gde*e<<endl;
		d=a+x;e=b+x;
		gde=__gcd(d,e);
		ans=min(ans,d/gde*e);
//		cerr<<d<<"&&"<<e<<endl;
	}
	if(c!=0){
		int l=1,r=b;
		while(l<r){
			int mid=(l+r)>>1;
			if(c*mid>=b)r=mid;
			else l=mid+1;
		}
		e=l*c;
		d=e-b+a;
		g=__gcd(d,e);
		int res=d/g*e;
		ans=min(ans,res);
	}
	cout<<ans<<endl;
	return;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=1;
	cin>>csdbh>>T;
	while(T--)solve();
	return 0;
}
