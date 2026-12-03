#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long b,y,r;
int a[500005],x[500005];
bool bj[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for (int l=1;l<=t;l++){
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		for (int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int ll=1,rr=n,mid;
			while (ll<rr){
				mid=(ll+rr)/2;
				if (x[mid]>=y){
					rr=mid;
				}
				else{
					ll=mid+1;
				}
			}
			//cout<<ll<<" "<<rr<<" "<<mid<<endl;
			//cout<<ll<<endl; 
			if (x[ll]<y){
				cout<<b<<" ";
				continue;
			}
			for (int j=ll;j<=n&&j>=1;){
				
				int o=0;
				if (bj[j]==1){
					if (o==0){
						j++;
					}
					else{
						j--;
					}
					continue;
				}
				if (r>=abs(x[j]-y)){
					r-=(abs(x[j]-y));
					y=x[j];
					if (b>=a[j]){
						b+=a[j];
						bj[j]=1;
						o=0;
					}
					else{
						o=1;
					}
					if (o==0){
						j++;
					}
					else{
						j--;
					}
				}
				else{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
		for (int i=1;i<=n;i++){
			a[i]=0;
			x[i]=0;
			bj[i]=0;
		}
	}
	return 0;
} 
