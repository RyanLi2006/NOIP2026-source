#include<bits/stdc++.h>
using namespace std;
int c,t,ans,a[500005],b[500005],x[500005],y[500005],r[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			long long ans=b[i];
			long long wei=y[i];
			int fx=1;
			int j=0,gw;//¼ÆÊ± 
			long long dismin=2000000009;
				for(int k=n;k>=1;k--){
					if(fx*(x[k]-wei)<dismin&&fx*(x[k]-wei)>0){
						dismin=abs(x[k]-wei);
						gw=k;
					}
				}
				if(j+dismin<r[i]){
					j=dismin+j;
					wei=x[gw];
					if(b[i]>=a[gw]){
						ans+=a[gw];
					}else{
						fx=-1;
					}
				}else{
					cout<<ans<<" ";
				}
		}
		if(t!=0){
			cout<<endl;
		}
	}
	return 0;
}
