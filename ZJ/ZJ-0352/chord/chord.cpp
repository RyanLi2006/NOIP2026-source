#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,T;
int a,b,ans,d,c,mi;
int x1,x2;
signed main(){
//	system("fc chord1.out chord1.ans");
//	system("fc chord2.out chord2.ans");
//	system("fc chord3.out chord3.ans");
//	system("fc chord4.out chord4.ans");
//	system("fc chord5.out chord5.ans");
//	system("fc chord6.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);//a smal  b big 
		d=abs(a-b);
		if(b%a==0){
			cout<<b<<"\n";
		}
		else if(d==0){
			cout<<a<<"\n";
		}
		else if(d==1){
			ans=a*b;
			cout<<ans<<"\n";
		}
		else if(d<a){
			//c=__gcd(a,b);
			x1=a/d;
			x2=b/d;
			if((a%d)!=0){
				x1++;
				x2++;
			}
			ans=x2*x1*d;
			cout<<ans<<endl;
			
		}
		else {
			mi=1000000000;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					x1=d/i;
					x2=i;
					if(x1-a>=0){
						mi=min(mi,x1-a);
					}
					if(x2-a>=0){
						mi=min(mi,x2-a);
					}
				}
			}
			ans=mi+b;
			cout<<ans<<"\n";
		}
	}
}
