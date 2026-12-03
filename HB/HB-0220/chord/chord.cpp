#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;++i){
		cin>>a>>b;
		while(1){
			if(a==b){
				cout<<a<<'\n';
				break;
			}
			else if(a%b==0){
				cout<<a<<'\n';
				break;
			}
			else if(b%a==0){
				cout<<b<<'\n';
				break;
			}
			else if(a-b==1 || b-a==1){
				cout<<a*b<<'\n';
				break;
			}
			else if(a%1000==0 && b%1000==0){
				a+=1000;
				b+=1000;
			}
			else if(a%2==0 && b%2==0){
				for(int k=2;k;++k){
					if((a*k)%b==0){
						cout<<a*k<<'\n';
						break;
					}
				}
				break;
			}
			else{
				a+=1;
				b+=1;
			}
		}
	}
	return 0;
}
