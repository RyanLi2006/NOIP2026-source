#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	cin.tie(0);
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b,u,v;
		cin>>u>>v;
		a=min(u,v);
		b=max(u,v);
		long long temp=0;
		while(a%10==b%10 && a>10 && b>10){
			a=a/10;
			b=b/10;
			temp+=1;
		}
		if(b%a!=0){
			//´ó²îÐ¡²¹
			long long cj=b-a;
			if(b>2*a){
				long long temp=1,ls=temp;
				while((cj*(temp+1))/temp>=b){
					if((cj*(temp+1))%temp==0){
						ls=temp;
					}
					temp+=1;
				}
				b=(cj*(ls+1))/ls;
			} 
			else if(b<2*a){
				long long c;
				while(a%cj!=0){
					b+=1;
					a+=1; 
				}
				c=a/cj;
				b=c*b;
			}
		}
		long long ans;
		ans=b*pow(10,temp);
		cout<<ans<<endl;
	}
	return 0;
} 
