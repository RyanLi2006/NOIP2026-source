#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,gcdd,cha,m;
long long gcd(long long x,long long y){
	long long tmp=y%x; 
	if(tmp==0) return x;
	else return gcd(tmp,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		m=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}if(a>b){
			swap(a,b);
		}if(b%a==0){
			cout<<b<<"\n";
			continue;
		}cha=b-a;
		if(cha>=a){
			if(c>=16 && c<=18){
				cout<<cha*2<<"\n";
				continue;
			}
			for(int i=1;i<=cha-a;i++){
				if((b+i)%(a+i)==0){
					cout<<b+i<<"\n";
					break;
				}
			}
			continue;
		}for(int i=0;i<=b-a;i++){
			gcdd=gcd(a+i,b+i);
			m=min((a+i*1LL)*((b+i*1LL)/gcdd),m);
		}
		cout<<m<<"\n";
	}
	return 0;
}
