#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e17+7;
int solve(int a,int b){
	int x=inf,y=inf,pl=inf,pr=inf,ans=inf,res=inf;
	if(a%(b-a)==0)return (b/(b-a)*a);
	if(b%a==0)return b;
	int k=b/a+10;
	for(;k>1;k--)if((b-k*a>=0)&&(b-k*a)%(k-1)==0){pl=(b-k*a)/(k-1);break;}
	k=a/(b-a)+20;
	for(;k>1;k--)if((b-k*b+k*a>=0)&&(b-k*b+k*a)%(k-1)==0){pr=(b-k*b+k*a)/(k-1);break;}
	if(pl!=inf)x=a+pl,y=b+pl,ans=y;
	if(pr!=inf)x=a+pr,y=b+pr,res=y/(b-a)*x;
	return min(ans,res);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(b<a)swap(a,b);
		cout<<(((b-a)!=0)?solve(a,b):b)<<'\n';
	}
	return 0;
}



