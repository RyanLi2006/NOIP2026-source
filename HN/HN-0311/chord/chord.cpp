#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a;
			cout<<" ";
			continue;
		}
		if(a%b==0){
			cout<<a;
			cout<<" ";
			continue;
		}
		if(b%a==0){
			cout<<b;
			cout<<" ";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b;
			cout<<" ";
			continue;
		}
		_for(i,1,max(a,b)){
			if((a+i)%(b+i)==0){
				cout<<a+i;
			    cout<<" ";
				break;
			}
			else if((b+i)%(a+i)==0){
				cout<<b+i;
			    cout<<" ";
				break;
			}
		}
	}
	
    return 0;
}
