#include<iostream>
using namespace std;
using int64=long long;
int64 a,b,i,yin[100000],x,ans;
int c,t,ys;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}ys=0;
		if(a<b)swap(a,b);
		for(i=1;i*i<a-b;++i){
			if((a-b)%i==0){
				yin[++ys]=i;
				yin[++ys]=(a-b)/i;
			}
		}if(i*i==a-b)yin[++ys]=i;
		ans=a*b;
		for(i=1;i<=ys;++i){
			x=(a+yin[i]-1)/yin[i]*yin[i]-a;
			ans=min(ans,(a+x)*(b+x)/yin[i]);
		}cout<<ans<<'\n';
	}return 0;
}