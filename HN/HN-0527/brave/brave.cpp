#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],x[500010],b,y,r;
int qzh1[500010],qzh2[500010],qzc[500010],hzh1[500010],hzh2[500010],hzc[500010];
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			qzh1[j]=qzh1[j-1]+a[j];
			qzc[j]=a[j]-qzh1[j-1];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
			qzh2[j]=qzh2[j-1]+x[j];
		}
		hzh1[n+1]=hzh2[n+1]=hzc[n+1]=0;
		for(int j=n;j;j--){
			hzh1[j]=hzh1[j+1]+a[j];
			hzh2[j]=hzh2[j+1]+x[j];
			hzc[j]=a[j]-hzh1[j+1];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			if(y<x[1]){
				for(int k=1;k<=n;k++){
					if(x[k]-y>r) break;
					if(b<a[k]) break;
					b+=a[k];
				}
				cout<<b<<" ";
				continue;
			}
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int ll=1,rr=n;
			while(ll<rr){
				int mid=(ll+rr)/2;
				if(x[mid]<y) ll=mid+1;
				else rr=mid;
			}
			ll=rr-1;
			int fx=1;
			for(int k=1;k<=r;k++){
				y+=fx;
				if(y==x[(fx==1?rr:ll)]){
					if(b<a[(fx==1?rr:ll)]){
						fx*=-1;
						continue;
					}
					b+=a[(fx==1?rr:ll)];
					if(fx==1) rr++;
					else ll--;
					if(rr>n||ll<1) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}//Accepted😀️