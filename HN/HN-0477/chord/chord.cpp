#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		if(n>m) swap(n,m);
		int cj=m-n;
		if(m%n==0) cout<<m<<endl;
		else if(n<=cj){
			int shul=cj/n;
			for(int i=shul;i>=1;i--){
				if(cj%i==0){
					cout<<cj+(cj/i)<<endl;
					break;
				}
			}
		}else if(n>cj){
			if(n%cj==0){
				cout<<(n/cj)*m<<endl;
			}else{
				int shul=n/cj+1;
				m+=cj*shul-n;
				cout<<(shul)*m<<endl;
			}
		}
	}
return 0;
}
//big#Surprise@26
//09:17 AC
/*冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰冰*/
/*AFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFOAFO*/
