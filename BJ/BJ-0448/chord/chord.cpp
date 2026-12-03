#include<bits/stdc++.h>
using namespace std;

int main(){
	long long a[105],b[105];
	long long c,t,ans;
	int si;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++){
		scanf("%lld%lld",&a[i],&b[i]);
	}
	for(int i=1;i<=t;i++){
		si=1;
		for(long long i=10;i<=1e9;i*=10){
			if(a[i]>b[i]){
				if(b[i]%i==b[i]){
					si=i;
					
					break;
				}
			}
			else{
				if(a[i]%i==a[i]){
					si=i;
					
					break;
				}
			}
		}
		cout<<si<<endl;//
		if(a[i]>b[i]){//a>b
			cout<<"1"<<endl;//
			if(a[i]-b[i]>=b[i]){
				cout<<"1.1"<<endl;//
				if(si!=10){
					if(a[i]%(si/10)==b[i]%(si/10)){
						cout<<"1.2"<<endl;//
						ans=a[i]+((si/10)-(b[i]%(si/10)));
					}
					else
						ans=a[i]+((a[i]-b[i])-b[i]);
					}
				else
					ans=a[i]+((a[i]-b[i])-b[i]);
				}
			else
				ans=a[i]*b[i];
			}
			
		if(b[i]>=a[i]){//b>=a
			cout<<"2"<<endl;//
			if(a[i]==b[i])
				ans=a[i];
			else{
				if(b[i]-a[i]>=a[i]){
					cout<<"2.1"<<endl;//
					if(si!=10){
						if(a[i]%(si/10)==b[i]%(si/10)){
							cout<<"2.2"<<endl;//
							ans=b[i]+((si/10)-(a[i]%(si/10)));
						}
						else
							ans=b[i]+((b[i]-a[i])-a[i]);
					}
					else
						ans=b[i]+((b[i]-a[i])-a[i]);
				}
				else
					ans=a[i]*b[i];
			}
		}
		
		printf("%lld\n",ans);
	}
	return 0;
}
