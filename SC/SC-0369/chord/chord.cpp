#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;

int cont(long long s,int d,long long wdf){
	long long mml = d*s;
	if(mml%wdf==0) return mml/wdf;
	return mml/wdf+1;
}

void solve(){
	scanf("%lld%lld",&a,&b);
	long long l=max(a,b),s=min(a,b),ans,daan;
	long long wdf = l-s;
	int sbk=-1;
	ans=99999999999999999;
	if(l==s) ans=l;
	else if(wdf==1) ans=(l*s);
	else{
		
		for(int k=l/s;k>=2;k--){
			if(wdf%(k-1)==0){
				sbk=k;
				ans=wdf*sbk/(sbk-1);
				break;
			}
		}
		int c;
		for(int d=sqrt(wdf);d>=1;d--){
			if(wdf%d==0){
				c=cont(s,d,wdf);
				if(c!=0){
					daan=(wdf+wdf*c/d)*c;
					ans=min(ans,daan);
				}
				int nnd=wdf/d;
				c=cont(s,nnd,wdf);
				if(c!=0){
					daan=(wdf+wdf*c/nnd)*c;
					ans=min(ans,daan);
				}
			}
		
		}	
	}
	printf("%lld\n",ans);
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}