#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int del=b-a;
		if(del==0){
			printf("%d\n",a);
		}else{
			long long ans=9e18;
			for(int i=1;i*i<=del;++i){
				if((del%i)==0){
					if(i==1)ans=min(ans,a*1ll*b);
					else{
						int add=(i-a%i)%i;
						int na=a+add,nb=b+add;
						ans=min(ans,na/i*1ll*nb);
					}if(i*i!=del){
						int add=((del/i)-a%(del/i))%(del/i);
						int na=a+add,nb=b+add;
						ans=min(ans,na/(del/i)*1ll*nb);
					}
				}
			}printf("%lld\n",ans);
		}
	}
}