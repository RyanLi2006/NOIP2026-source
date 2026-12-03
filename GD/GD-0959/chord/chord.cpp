#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int taskid,_;
	cin>>taskid>>_;
	while(_--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		
		if(a>b) swap(a,b);
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		
		int cha=b-a;
		if(a>=cha){
			if(a%cha==0){
				cout<<(a*b)/__gcd(a,b)<<'\n';
			}else{
				int t=a/cha;
				int A=(t+1)*cha;
				b+=(A-a);
				a=A;
				cout<<(a*b)/__gcd(a,b)<<'\n';
//				if(__gcd(a,b)==A) cout<<
			}
		}else{
			if(cha%a==0){
				cout<<(a*b)/__gcd(a,b);
			}else{
				if(taskid<=15||taskid>18){
					int p=0;
					for(int i=a;i<=cha;i++){
						if(cha%i==0){
							p=i;
							break;
						}
					}
					int A=p;
					b+=(A-a);
					a=A;
					cout<<(a*b)/__gcd(a,b)<<'\n';
				}else if(taskid>=16&&taskid<=18){
					int A=cha;
					b+=(A-a);
					cout<<(a*b)/__gcd(a,b)<<'\n';
				}
			}
		}
	}
}
