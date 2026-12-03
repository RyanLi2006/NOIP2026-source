#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		int p=a-b,pp=a/b;
		if(a%b==0){
			cout<<a<<endl;
		}
		else if(p==1){
			cout<<a*b<<endl;
		}
		else if(pp==1){
			int p1=(a-1)/p+1,p2=(b-1)/p+1;
			int q=p1*p2/__gcd(p1,p2);
			cout<<q*p<<endl;
		}
		else{
//			cout<<pp<<endl;
			while(pp){
				if(p%(pp-1)==0){
					cout<<p/(pp-1)*pp<<endl;
					break;
				}
				pp--;
			}
		}
	}
	return 0;
}
//800000
//shi zhe yi ci na sheng yi hai shi xia yi ci na sheng yi hai shi yong yuan dou na bu dao cheng yi...
//freopen("chord.in","w",stdin);
//freopen("chord.out","r",stdout);
//luogu id:866681(ying gai mei ji cuo)
