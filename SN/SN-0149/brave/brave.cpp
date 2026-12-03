#include<bits/stdc++.h>
using namespace std;
int T=1,c,n,q;
int a[500005],x[500005];
long long ans[500005];
int main(){
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			bool tmp=1;
			int l=1,ri=n,chg;
			if(y>x[n]){
				ans[i]=b;
				continue;
			}
			if(y<x[1])chg=1;
			else while(1){
				int ll=(l+ri)/2;
				if(x[ll]<y)l=ll+1;
				else if(x[ll-1]>y)ri=ll-1;
				else {
					chg=ll;
					break;
				}
			}
			//cout<<chg<<endl;
			int rr=0;
			bool zhq=0;
			while(1){
				if(tmp){
					if(chg>n){
						ans[i]=b;
						break;
					}
					else if(r>=x[chg]-y){
						if(a[chg]<=b){
							b+=a[chg];
							rr++;
							chg++;
							zhq=0;
						}
						else {
							if(zhq==1){
								ans[i]=b;
								break;
							}
							tmp=0,chg=chg-rr-1;
							zhq=1;
						}
					}
					else{
						ans[i]=b;
						break;
					}
				}
				else {
					if(chg<1){
						ans[i]=b;
						break;
					}
					else if(r>=y-x[chg]){
						if(a[chg]<=b){
							b+=a[chg];
							rr++;
							chg--;
							zhq=0;
						}
						else {
							if(zhq==1){
								ans[i]=b;
								break;
							}
							tmp=1,chg=chg+rr+1;
							zhq=1;
						}
					}
					else{
						ans[i]=b;
						break;
					}
				}
			}
			
		}
		for(int i=1;i<=q;i++)
			cout<<ans[i]<<" ";
		cout<<endl;
	}
	return 0;
}
