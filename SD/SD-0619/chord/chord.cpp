#include<bits/stdc++.h>
using namespace std;
unsigned long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		unsigned long long a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0)cout<<a<<"\n";
		else{
			unsigned long long k=a-b;
			if(k>b){
				unsigned long long f=(k/b);
				if(k%f==0){
					unsigned long long l=(k/f);
					if(a%l==0){
						cout<<a<<"\n";
					}
					else{
						cout<<(a/l+1)*l<<"\n";
					}	
				}
				else{
					if(a%k==0){
						cout<<a<<"\n";
					}
					else{
						cout<<(a/k+1)*k<<"\n";
					}
				}
			}
			else{
				unsigned long long f=(a/k);
				if(a%k==0){
					cout<<k*(f-1)*f<<"\n";
				}
				else{
					cout<<k*(f+1)*f<<"\n";
				}
			}
		}
	}
	return 0;
}

