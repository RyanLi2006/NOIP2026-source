#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		long long ans;
		if(a-b==0){
			ans=a;
		}
		else{
			if(a<b) swap(a,b);
			if(b<=a-b){
				long long d=a-b;
				long long mnq=1e18;
				long long n;
				for(long long q=1;q*q<=d;q++){
					if(d%q!=0) continue;
					if(q>=b && q<mnq){
						mnq=q;
					}
					long long qq=d/q;
					if(qq>=b && qq<mnq){
						mnq=qq;
					}
				}
				ans=a+mnq-b;
				
			}
			else {
				long long n=b/(a-b);
				if(b%(a-b)!=0) n+=1; 
				ans=n*(a+(a-b)*n-b);
			}
		}
		cout << ans << endl;
		
	}
	
	fclose(stdin);
	fclose(stdout);
}
