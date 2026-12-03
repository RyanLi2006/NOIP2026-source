#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,res,k,ans,tmp,p,q;
int g(int x,int y){
	if(x%y==0) return y;
	return g(y,x%y);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		res=b-a;
		if((b-a)==1){
			cout<<a*b<<"\n";
			continue;
		}
		ans=(a*b)/g(a,b);
		p=a/res;
		q=b/res;
		if(a%res!=0) p++;
		if(b%res!=0) q++;
		ans=min(ans,p*q*res);
		if(a<res){
			k=res/a;
			for(int i=k;i>=1;i--){
				if(res%i!=0) continue;
				tmp=res/i*(i+1);
				if(tmp>=b){
					ans=min(ans,tmp);
					break;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}