#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long a[500017],x[500017];
long long bj,yj,rj;
long long find(){
	long long l=1,r=n;
	while(l<r){
		long long mid=(r+l)/2;
		if(yj>x[mid]){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>bj>>yj>>rj;
			if(yj>x[n]){
				cout<<bj<<" ";
				continue;
			}
			long long idx=find();
//			cout<<"idx:"<<idx<<endl;
			if(x[idx]-yj>rj){
				cout<<bj<<" ";
				continue; 
			}
			rj=rj-(x[idx]-yj);
			long long cnt=0,l=idx-1,r=idx,tot=0;
			if(idx==1){
				l=0;
			}
			x[0]=-0x3f3f3f3f3f3f3f3f;
			a[0]=0x3f3f3f3f3f3f3f3f;
			bool fl=false;
			while(cnt<2){
				if(tot>0){
					if(rj<x[r]-x[l]){
						fl=true;
						break;
					}else{
						rj=rj-(x[r]-x[l]);
						idx=r;
					}
				}
				if(fl) break;
				tot++;
				while(1){
					if(idx==n&&bj>=a[idx]){
						bj+=a[idx];
						fl=true;
						break;
					}else if(idx==n&&bj<a[idx]){
						r=idx;
						cnt++;
						break;
					}
					if(bj<a[idx]){
						cnt++;
						r=idx;
						break;
					}
					cnt=0;
					bj=bj+a[idx];
					idx++;
					if(x[idx]-x[idx-1]>rj){
						fl=true;
						break;
					}else{
						rj=rj-(x[idx]-x[idx-1]);
					}
				}
				if(fl){
					break;
				}
				if(rj<x[r]-x[l]){
					fl=true;
					break;
				}else{
					rj=rj-(x[r]-x[l]);
					idx=l;
				}
				while(1){
					if(idx==1&&bj>=a[idx]){
						bj+=a[idx];
						fl=true;
						break;
					}else if(idx==1&&bj<a[idx]){
						l=idx;
						cnt++;
						break;
					}
					if(bj<a[idx]){
						cnt++;
						l=idx;
						break;
					}
					bj=bj+a[idx];
					idx--;
					if(x[idx+1]-x[idx]>rj){
						fl=true;
						break;
					}else{
						rj=rj-(x[idx+1]-x[idx]);
					}
				}
				if(fl){
					break;
				}
			}
			cout<<bj<<" ";
		}
		cout<<endl;
	}
	return 0;
}