#include<bits/stdc++.h>
using namespace std;
int T,c;
long long a,b; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(abs(a-b)==1) printf("%lld\n",a*b);
		else{
			printf("%lld\n",a*b); 
		}
	}
	return 0;
}
//big#Surprise@26
