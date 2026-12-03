#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	if(c==0){
		while(t--){
			long long a,b;
			cin>>a>>b;
			if((a-b)==1||(a-b)==-1){
				cout<<a*b<<endl;
			}else if(a==b){
				cout<<a<<endl;
			}/*else{cout<<"0"<<endl;};*/
			else {
				long long ma=max(a,b);
				long long m=min(a,b);
				int m0=ma-m;
				if(m0>10000){
					m0=10000;
				}
				long long mi=a*b;
				long long e=a;
				long long d=b;
				for(int i=0;i<m0;i++){
					long long f=e;
					long long g=d;
					while(e!=d){
						if(e<d){
							e+=f;
						}else if(e>d){
							d+=g;
						}else{
							break;
						}//cout<<e<<";"<<d<<endl;
					}
					
					if(mi>e){
						mi=e;
					}
					if(mi<=a+b)break;
					e=f;d=g;
					e++;d++;
				}
				cout<<mi<<endl;
			}
		}
	}
	return 0;
}
