#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,k,Min,t,p,q;
int GCD(int a,int b){
	if(!b) return a;
	else return GCD(b,a%b);
}
int Ans;
void sol(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) {
		cout<<a<<"\n";
		return ;
	}
//	cout<<a<<" "<<b-a<<"\n";
	if(a>=b-a){
		Ans=1e18;
		k=b-a;
		for(int i=1;i*i<=k;i++){
		//	cout<<i<<"\n";
			if(k%i==0){
				t=(int)(ceil(a*1.0/i));
			//	cout<<t<<" ";
				p=t*i;
				Ans=min(Ans,(p-a+b)*p/GCD(p,k));
				if(i*i!=k){
					q=k/i;
					t=(int)(ceil(a*1.0/q));
			//	cout<<t<<" ";
					p=t*q;
					Ans=min(Ans,(p-a+b)*p/GCD(p,k));
				}
			}
		}
		cout<<Ans<<"\n";
	}
	else{
		k=Min=b-a;
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				if(i>=a) Min=min(Min,i); 
				if(i*i!=k) {
					if(k>=a*i) Min=min(Min,k/i);
				}	
			}
		}
		cout<<(b+Min-a)<<"\n";
	} 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	cin>>c>>T;
	while(T--) sol();
}
