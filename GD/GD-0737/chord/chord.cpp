#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int cha=b-a;
//		bool flag=0,flag2=0;
		int mi=1e10;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				if(i>=a){
					mi=min(mi,i);
					break;
				}
				if(cha/i>=a)mi=min(mi,cha/i);
			}
		}
		if(mi!=1e10){
			cout<<b+(mi-a)<<"\n";
			continue;
		}
		int aa=ceil(a*1.0/cha);
		int bb=ceil(b*1.0/cha);
		int cc=aa*bb/(__gcd(aa,bb));
//		cout<<aa<<" "<<bb<<" "<<cc<<" "<<cha<<endl;
		cout<<cc*cha<<"\n";
	}
	return 0;
}//big#Surprise@26
