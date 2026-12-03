#include<bits/stdc++.h>
using namespace std;
#define int long long
int cai,t;
int a[2005],x[2005],bj[2005][2005],wr[2005][2005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cai>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r,k=1;
			cin>>b>>y>>r;
			int l=1,rr=n,pos=-1;
			while(l<=rr){
				int mid=(l+rr)/2;
				if(y<x[mid]){
					rr=mid-1;
					pos=mid;
				}else{
					l=mid+1;
				}
			}
			if(pos==-1){
				cout<<b<<" ";
				continue;
			}
			while(r>0){
				if(k==1){
					if(pos>n)break;
					r-=x[pos]-y;
					if(r<0)break;
					y=x[pos];
					if(bj[pos][i]==1){
						pos++;continue;
					}
					if(b>=a[pos]){
						bj[pos][i]=1;
						b+=a[pos];
						pos++;
					}else{
						k=0;
						wr[pos][i]++;
						if(wr[pos][i]>=2)break;
					}
				}else{
					if(pos<=1)break;
					r-=y-x[pos-1];
					if(r<0)break;
					y=x[pos-1];
					if(bj[pos-1][i]==1){
						pos--;continue;
					}
					if(b>=a[pos-1]){
						bj[pos-1][i]=1;
						b+=a[pos-1];
						pos--;
					}else{
						k=1;
						wr[pos-1][i]++;
						if(wr[pos-1][i]>=2)break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
		for(int i=1;i<=n;i++){
			a[i]=x[i]=0;
			for(int j=1;j<=q;j++){
				bj[i][j]=wr[i][j]=0;
			}
		}
	}
	return 0;
}  
