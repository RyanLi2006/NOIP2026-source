#include <bits/stdc++.h>
using namespace std;
int cc,t,a,b;
long long ans;
int gcd(int x,int y){
	if(x%y==0) return y;
	else return gcd(y,x%y);
}
queue<int>p;
int  main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		int c=abs(a-b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}if(b%a==0){
			cout<<b<<"\n";
			continue;
		}if(c==1){
			cout<<1;
			ans=a*b;
			cout<<ans<<"\n";
			continue;
		}if(16<=cc&&cc<=18){
			if(a%c!=0){
				int num1=a/c;
				a=(num1+1)*c;
			}if(b%c!=0){
				int num2=b/c;
				b=(num2+1)*c;
			}
			ans=a*b/c;
			cout<<ans<<"\n";
			continue;
		}
		if(c<=10000){
			ans=1e18;
			ans=min(ans,(long long)a*b/gcd(a,b));
			for(int i=1;i<=c;i++){
				a++,b++;
				ans=min(ans,(long long)a*b/gcd(a,b));
			}
			cout<<ans<<"\n";
			continue;
		}
		for(int i=2;i<=c;i++){
			if(c%i==0) p.push(i);
			while(c%i==0){
				if(c==0) break;
				c/=i;
			}
			if(c==0) break;
		}ans=1e18;
		while(!p.empty()){
			int t=p.front();
			p.pop();
			int aa=a,bb=b;
			if(aa%t!=0){
				int num1=aa/t;
				aa=(num1+1)*t;
			}if(bb%t!=0){
				int num2=bb/t;
				bb=(num2+1)*t;
			}
			t=c/t;
			aa=a,bb=b;
			if(aa%t!=0){
				int num1=aa/t;
				aa=(num1+1)*t;
			}if(bb%t!=0){
				int num2=bb/t;
				bb=(num2+1)*t;
			}
			ans=min(ans,(long long)aa*bb/t);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
