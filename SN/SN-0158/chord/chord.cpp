//SN-0158 田浩钰 西安高新一中沣东中学 
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,l,n=0,p=0;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		
		if(a>b){
			d=a;
			a=b;
			b=d;
		}
		if(b%a==0){
			cout<<b<<'\n';
		}
		else{
			if(b-a==1){
				cout<<a*b<<'\n';
			}
			else{
				l=b-a;
				p=0;
				n=0;
				while(n<=l*l){
					n++;
					if((b+n)%(a+n)==0){
						p=1;
						cout<<b+n<<'\n';
						break;
					}
				}
				if(p==0){
					cout<<a*b<<'\n';
				}
			}
		}
	}
	return 0;
}
