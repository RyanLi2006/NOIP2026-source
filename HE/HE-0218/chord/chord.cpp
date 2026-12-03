#include <bits/stdc++.h>
using namespace std;
int c,t,a[105],b[105],cnt; 
long long ans;
int cz(int m,int n){
	for(int i=n;i<=m;++i) if(m%i==0) return i;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;++i) cin>>a[i]>>b[i];
	for(int i=1;i<=t;++i){
		cnt=0;
		ans=0;
		if(a[i]<b[i]) swap(a[i],b[i]);
		if(a[i]%b[i]==0){
			cout<<a[i]<<"\n";
			continue;
		}
		int jf=a[i]-b[i];
		if(a[i]%jf==0&&b[i]%jf==0){
			ans=a[i];
			ans*=b[i];
			ans/=jf;
			cout<<ans<<"\n";
			continue;
		}
		if(b[i]<jf){
			jf=cz(jf,b[i]);
		    cnt=a[i]/jf;
		    ans=jf;
		    ans*=(cnt+1);
		}else{
		    cnt=a[i]/jf;
		    ans=jf;
		    ans*=(cnt+1);
		    int js=ans-a[i];
		    b[i]+=js;
		    ans=ans*b[i]/jf;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
