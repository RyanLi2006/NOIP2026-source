//SN-O138 李明轩 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b; 
long long x,ans,p;
bool q[1000000005];

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int iii=1;iii<=t;iii++){
		cin>>a>>b;
		ans=0;
		p=0;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a+1==b||b+1==a){
			cout<<a*b<<'\n';
			continue;
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(a<b){
			long long m;
			m=a;
			a=b;
			b=m;
		}
		if(a-b>b){
			p=a*b;
			for(long long i=1;i<=1e9;i++){
				a++;
				b++;
				if(a%b==0){
					ans=min(a,p);
					cout<<ans<<'\n';
					break;
				}
			}
			continue;	
		}
		else if(a-b<b){
			p=a*b;
			bool e;
			for(long long i=a-b;i>=2;i--){
				if(q[i]==1) continue;
				if(a%i==0&&b%i==0){
					ans=p/i;
					cout<<ans<<'\n';
					e=1;
					break;
				}
				for(long long j=1;j<=1e9;j++){
					if(j*i>a-b) break;
					q[j*i]==1;
				}
			}
			if(e){
				continue;
			}
			else{
				cout<<p<<'\n';
				continue;
			}
		}
	}
	return 0;
}
