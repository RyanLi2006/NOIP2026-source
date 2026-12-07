#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
    	ll a,b,x=0,q=0;
    	scanf("%lld%lld",&a,&b);
    	if(a<b)swap(a,b);
    	if(a-b==1)cout<<a*b;
    	else if(a==b)cout<<a;
    	else if(a%b==0)cout<<a;
    	else if(a-b>b){
    		int k=a-b;
    		if(k%b==0){
    			cout<<a;
			}else{
				int q=1;
				for(int j=1;j*j<=k;j++){
					if(j>=b&&k%j==0){
						q=k/j;
						break;
					}
					if(k/j<b&&k%(j-1)==0){
						q=j-1;
						break;
					}
				}
			cout<<k/q*(q+1);
			}
		}else{
    		int k=a-b;
    		if(b%k==0){
    			q=b/k;
			}else{
				q=b/k+1;
			}
			cout<<q*(q+1)*k;
		}
		cout<<endl; 
	}
    return 0;
}

