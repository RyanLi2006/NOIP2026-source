#include<bits/stdc++.h>
using namespace std;
long long gd(long long x,long long y){
	if(!y)return x;
	return gd(y,x%y);
}
int l;
long long cid,t,a,b,c,ans;
long long ar[1000010];
void solve(long long x){
	for(long long i=1;i*i<=x;i++){
		if(x%i==0){
			ar[++l]=i;
			ar[++l]=x/i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cid>>t;
	while(t--){
		ans=0;
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(c==0){
			ans=a;
		}else if(a>=c){
			long long x=a%c;
			if(x==0)ans=a/gd(a,b)*b;
			else ans=(a+c-x)/gd(a+c-x,b+c-x)*(b+c-x);
		}else{
			l=0;
			solve(c);
			long long minn=c;
			for(int i=1;i<=l;i++){
				if(ar[i]>=a){
					minn=min(minn,ar[i]);
				}
			}
			ans=minn/gd(minn,b+(minn-a))*(b+(minn-a));
		}
		cout<<ans<<endl;
	}
	return 0;
}
