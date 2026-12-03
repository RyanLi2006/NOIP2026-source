#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
int sum=0;
void sol(){
//	int a=read(),b=read();
	int a,b;cin>>a>>b;
	if(a<b) swap(a,b);
	if(a%b==0){
		cout<<a<<"\n";
		return;
	}
	int na=a*b;
	int l=1,r=1000000000,mid,ans=1000000000;
	while(l<=r){
		mid=(l+r)>>1;
		if((mid+1)*b<=mid*a){
//			cout<<(mid+1)*b<<" "<<mid*a<<"!!!\n";
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}
	if(ans==1){
		/*
		int p=a/b;
		for(int i=p;i>1;i--){
			int k=(a-i*b)/(i-1);
			if(a+k>=na){
				cout<<na<<"\n";
				sum+=p-i+1;
				return;
			}
			if((a-i*b)==k*(i-1)){
				cout<<a+k<<"\n";
				sum+=p-i+1;
//				cout<<p-i+1<<"!!!!!\n";
				return;
			}
			if((a+(p-i+1))%(b+(p-i+1))==0){
				sum+=p-i+1;
				cout<<a+(p-i+1)<<"\n";
				return;
			}
		}
		*/
		
		int k=a-b,nwa=na;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				int u=i,v=k/i;
				if(u>b){
					if((a+u-b)%u==0)
						nwa=min(nwa,a+u-b);
				}if(v>b){
					if((a+v-b)%v==0)
						nwa=min(nwa,a+v-b);
				}
			}
		}
		cout<<nwa<<"\n";
		return;
	}
//	cout<<ans<<" ";
	int x=ans*a-(ans+1)*b;
//	cout<<x<<" ";
	cout<<min(lcm(a+x,b+x),na)<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	int C=read(),T=read();
	int C,T;cin>>C>>T;
	while(T--) sol();
}
