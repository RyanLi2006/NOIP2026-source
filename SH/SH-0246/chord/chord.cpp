#include <bits/stdc++.h>
using namespace std;
const long long k=sqrt(1000000000);
queue <long long> q; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long C,T;
	cin >> C >> T;
	
	while(T--){
		long long a,b,c,ans,u,d;
		cin >> a >> b;
		ans=a/__gcd(a,b)*b;
		c=abs(a-b);
		for(long long i=1;i<=min(c,k);i++){
			if(c%i==0){
				q.push(i);
				q.push(c/i);
			}
		}
		while(!q.empty()){
			u=q.front();
			q.pop();
			if(a%u==0)d=0;
			else d=u-a%u;
			ans=min(ans,(a+d)/__gcd(a+d,b+d)*(b+d));
		}
		cout << ans << endl;
	}
	return 0;
} 
