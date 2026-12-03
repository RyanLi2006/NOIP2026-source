#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,t,a,b,c;
	cin>>id>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		if(!c){
			cout<<a<<'\n';
			continue;
		}
		if(b>c){
			long long x=(b+c-1)/c*c-b;
			cout<<(b+x)/c*(a+x)<<'\n';
		}
		else{
			int k=sqrt(c);
			if(b>=k){
				for(int i=c/b;i;--i){
					if(c%i==0){
						cout<<a+c/i-b<<'\n';
						break;
					}
				}
			}
			else{
				int x=INT_MAX;
				for(int i=k;i;--i){
					if(c%i==0){
						if(i>=b) x=min(x,i);
						else x=min(x,c/i);
					}
				}
				cout<<(long long)a+x-b<<'\n';
			}
		}
	}
	return 0;
}
