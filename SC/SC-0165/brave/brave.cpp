#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,jh=0,a[500005],b[500005],as[500005],tk=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long mx=0,he=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			as[i]=a[i];
			as[i]+=as[i-1];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		while(q--){
			jh++;
			long long qw=0,jk,xu,tu,r[2],kx;
			cin>>jk>>xu>>tu;
			kx=lower_bound(b+1,b+n+1,xu)-b;
			r[0]=kx;
			r[1]=kx-1;
			if(jk<a[r[0]]&&jk<a[r[1]]){
				cout<<jk<<" ";
				continue;
			}
			while(1){
			//	cout<<jk<<" "<<mx<<'\n';
				if(jk>=mx) break;
				if(jk<a[r[0]]&&jk<a[r[1]]) break;
				if(r[qw]>n||r[qw]<1) break;
				if(qw==0){
					if(tu-(b[r[0]]-xu)<0){
						break;
					}else{
						tu=tu-(b[r[0]]-xu);
						xu=b[r[0]];
						if(a[r[0]]<=jk){
							jk+=a[r[0]];
							r[0]+=1;
						}else{
							qw=1;
						}
					}
				}else{
					if(tu-(xu-b[r[1]])<0){
						break;
					}else{
						tu=tu-(xu-b[r[1]]);
						xu=b[r[1]];
						if(a[r[1]]<=jk){
							jk+=a[r[1]];
							r[1]-=1;
						}else{
							qw=0;
						}
					}
				}
			}
			if(jk>=mx&&(r[qw]<=n||r[qw]>1)&&tu>0){
				if(qw==0){
					xu+=tu;
					kx=upper_bound(b+1,b+n+1,xu)-b;
					kx-=1;
					jk=jk+as[kx]-as[r[0]-1];
				}else{
					xu-=tu;
					kx=upper_bound(b+1,b+n+1,xu)-b;
					jk=jk+as[r[1]]-as[kx-1];
				}
			}
			cout<<jk<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 