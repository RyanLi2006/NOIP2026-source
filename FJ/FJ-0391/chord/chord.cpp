#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,szs=2;
bool zszs =0;
int main(){
	freopen("chord.in","r",stdin);//×¢ÊÍÒªÉ¾£¡£¡ 
	freopen("chord.out","w",stdout);
	cin>>c>>t;
/*	for(int i=3;i<=1000000000;i++){
		bool step=0;
		for(int j=2;j*j<=i;j++){
			if(i%j==0){
				step=1;
				break;
			}
		}
		if(step==0) {
			zs[szs]=i,szs++;	
		}
	}
	cout<<szs;
	
*/
	for(int i=1;i<=t;i++){
		zszs=0;
		cin>>a>>b;
		if(a>b) d=a,a=b,b=d;
		d=b-a;
		if (a==1||b%a==0) cout<<b<<endl;
		else if(d==1){
			cout<<a*b<<endl;
		}
		else if(d<a){
			a+=d-a%d,b+=d-b%d;
			long long ans=1,step2=2;
			while(a>1||b>1){
				bool xt=0;
				if(a%step2==0){
					xt=1;
					a/=step2;
				}
				if(b%step2==0) xt=1,b/=step2;
				if(xt) ans*=step2;
				else step2++;
			}
			cout<<ans<<endl;
		}
		else{
			int maxn=d/a,ss=1;
			for(int j=1;j<=maxn&&j<=a;j++){
				if(d%j==0) ss=j;
			}
			long long ans=d/ss*(ss+1);
			cout<<ans<<endl;
			
		}
	}
	return 0;
}
//Ë³Ë³ÀûÀû
//ALL FOR SHUN
//NOIP/NGOI rp++
//8:30-10:36
