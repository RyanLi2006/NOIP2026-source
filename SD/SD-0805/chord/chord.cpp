#include<bits/stdc++.h>
#define int long long
using namespace std;
int c[100010];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int d,t;
	cin>>d>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int ch=b-a;
		if(ch==0){
			cout<<b<<endl;
			continue;
		}
		int ans=a*b;
		int tot=0;
		int t=sqrt(ch);
		for(int i=1;i<=t;i++){
			if(ch-ch/i*i==0){
				c[++tot]=i;
				c[++tot]=ch/i;
			}
		}
		for(int i=1;i<=tot;i++){
			int k=c[i];
			int na=(a+k-1)/k*k;
			int nch=ch/k+(a+k-1)/k;
			ans=min(ans,nch*na);
		}
		cout<<ans<<endl;
	}
	return 0;
}
