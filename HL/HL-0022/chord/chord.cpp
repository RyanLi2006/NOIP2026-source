#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,x,ans,i,p=1005,j;
ll lmin(ll d,ll e){
	if(d<e)return d;
	else return e;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		x=a-b;
		if(x==0){
			cout<<a<<endl;
		}
		else if(b<x){
			bool f=0;
			ans=a*b;
			for(i=1;i<=lmin(p,x);i++){
				if(x%i==0&&i>=b){
					f=1;
					b=i;
					a=b+x;
					cout<<lmin(a,ans)<<endl;
					break;
				}
			}
			if(f)continue;
			for(i=min(p,x);i>=1;i--){
				if(x%i==0&&x/i>=b){
					f=1;
					b=x/i;
					a=b+x;
					cout<<lmin(a,ans)<<endl;
					break;
				}
			}
			if(f)continue;
			b=x;
			a=b+x;
			cout<<lmin(a,ans)<<endl;
		}
		else{
			for(i=1;;i*=2){
				if(x*i>=b){
					i=i/2;
					break;
				}
			}
			for(j=i;j>=1;j/=2){
				if(x*i+x*j<b){
					i+=j;
				}
			}
			for(;;i++){
				if(x*i>=b){
					b=x*i;
					a=b+x;
					cout<<a*i<<endl;
					break;
				}
			}
		}
	}
	return 0;
}
