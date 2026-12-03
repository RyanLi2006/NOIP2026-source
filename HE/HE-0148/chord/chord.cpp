#include<bits/stdc++.h>
#define int long long 
using namespace std;

int c,t,a,b,tot;
map<int,bool> ma;
bool check(int a){
	int cnt=a,k=1e9;
	for(int i=2;i<=sqrt(a);i++){
		if(a%i==0){
			k=min(k,i);
			if(ma[i])return 1;ma[i]=1;
			while(cnt%a==0)cnt/=a;
		}
	}
	if(cnt>1)k=min(k,cnt),ma[cnt]=1;
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	//b-a质数 
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(abs(b-a)==1){
			cout<<a*b<<'\n';continue;
		}
		if(a>b)swap(a,b);
		if(__gcd(a,b)==a){
			cout<<b<<'\n';continue;
		}
		//fc chord6.ans chord.out
		int d=b-a;//ma.clear();
//		int k=check(a);
//		int kk=check(b);
//		cout<<k<<' '<<kk<<'\n';
//		if(kk==0){
//			cout<<min(a/__gcd(a,b)*b,b+d-a%d)<<'\n';
//			continue;
//		}
		/*最多是到2*a=b,用d到的质因数试 */
//		if(pr.size()<=1){cout<<d<<' ';
		int q=d/a,ll=d;
		int ans=a/__gcd(a,b)*b;
		for(int i=0;i<=q;i++){
			if(i!=0)ll=d/i;
			int l=b+(ll-a%ll);
//			ans=min(ans,l);
			int bb=l,aa=a+(ll-a%ll);
			if(bb/__gcd(aa,bb)*aa<ans)ans=bb/__gcd(aa,bb)*aa;//cout<<ans<<' '<<__gcd(aa,bb)<<'\n';
		}cout<<ans<<'\n';
//			if(q!=0)d/=q;
//			int l=b+(d-a%d);//cout<<d<<' '<<q<<' '<<op<<' '<<l<<'\n';
//			cout<<min(op,l)<<'\n';
//			continue;
//		}
//		for(int i=1;(k*i+a)<=(k*i+b);i++){
			
//		}
	}
	return 0;
}
/*

0 4
3 8
8 3
4 11
44 1000000000

大样例好水。。QwQ 






*/
