#include<bits/stdc++.h>
using namespace std;
__int128 ans,d,A,ta,tb;
long long c,T,a,b,x[30],p;
void print(__int128 a){
	int tot=0;
	while(a){
		x[++tot]=a%10;
		a/=10;
	}
	for(int i=tot;i>=1;i--) cout<<x[i];
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b==a){
			cout<<a<<"\n";
			continue;
		}
		ans=a*b;
		d=b-a;

		if(a%d==0){
			A=a/d;
		}else A=a/d+1;
		
		ta=A*d;
		tb=ta+d;
		ans=min(ans,__int128(ta*tb/d));
		
		
		
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
				if(a%i==0){
					A=a/i;
				}else A=a/i+1;
				ta=A*i;
				tb=ta+d;
				ans=min(ans,__int128(ta*tb/i));
			/*	if(ta*tb/i<ans){
					ans=min(ans,__int128(ta*tb/i));
					print(ta);
					print(tb);
					cout<<i<<"\n\n";
				}*/
				if(i*i==d) continue;
				
				p=d/i;
				if(a%p==0){
					A=a/p;
				}else A=a/p+1;
				ta=A*p;
				tb=ta+d;
				ans=min(ans,__int128(ta*tb/p));
			/*	if(ta*tb/p<ans){
					ans=min(ans,__int128(ta*tb/p));
					print(ta);
					print(tb);
					cout<<p<<"\n\n";
				}*/
				
			}
		}
		
		print(ans);
	}
	
	return 0;
} 
