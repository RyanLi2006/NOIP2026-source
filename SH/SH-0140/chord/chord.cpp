#include<bits/stdc++.h> 
#define int long long
using namespace std;

int c,T;
int a,b;

void solve(){
	cin>>a>>b;
	if(b<a)swap(a,b);
	int l=b-a,ans=a*b;
	if(l>a){
		for(int i=1; i*i <= l; i++){
			if(l%i!=0)continue;
			if(i>a)ans=min(ans,l+i);
			if((l/i)>a)ans=min(ans,(l/i)+l);
		}
		cout<<ans<<"\n";
	}else if(l==0)cout<<b<<"\n";
	else{
		for(int i=1; i*i <= l; i++){
			if(l%i!=0)continue;
			ans=min(ans,(int)ceil((double)a/(double)i)*(int)ceil((double)b/(double)i)*i);
			ans=min(ans,(int)ceil((double)a/(double)(l/i))*(int)ceil((double)b/(double)(l/i))*(l/i));
		}
		cout<<ans<<"\n";
	}
}

signed main(){
  	freopen("chord.in","r",stdin);
  	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
} 
