#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q; 
int a[1000100],zq[1000100],x[1000100],b[1000100],y[1000100],r[1000100],v[1000100],tp[1000100];
signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int hg=1;hg<=t;hg++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}zq[0]=0;
		for(int i=1;i<=n;i++){
			cin>>x[i];zq[i]=zq[i-1]+a[i];
		}
		if(c>=15&&c<=17){
			int slyq=a[1],qz=a[1];tp[1]=a[1];
			for(int i=2;i<=n;i++){
				slyq=max(slyq,a[i]-qz);
				qz+=a[i];
				tp[i]=slyq;
			}
			for(int i=1;i<=n;i++){
				cout<<tp[i]<<" ";
			}cout<<"\n";
			for(int i=1;i<=n;i++){
				cout<<x[i]+1<<" ";
			}cout<<"\n";
		}
		for(int gh=1;gh<=q;gh++){
			cin>>b[gh]>>y[gh]>>r[gh];
			if(c>=15&&c<=17){
				int zs=min(b[gh],tp[n]);
				int zs2=min(r[gh]+y[gh],x[n]);
				int l=0,rr=n+1;
				while(l+1<rr){
					int mid=(l+rr)>>1;
					if(tp[mid]<=zs)l=mid;
					else rr=mid;
				}
				int zd=l+1;
				l=0,rr=zd+1;
				while(l+1<rr){
					int mid=(l+rr)>>1;
					if(x[mid]<=zs2)l=mid;
					else rr=mid;
				}
//				cout<<zs<<" "<<zd<<" "<<l<<" ";
				if(l>n)l=n;
				cout<<l<<" ";
			}
			else if(c<=9){
				for(int i=1;i<=n;i++)v[i]=0;
				int fx=1,sl=b[gh],ss=r[gh],wz=y[gh],zwz=-1;
				
				for(int i=1;i<n;i++){
					if(wz>x[i]&&wz<x[i+1])zwz=i+1;
				}
				if(zwz==-1){
					if(wz<x[1])zwz=1;
					if(wz>x[n])zwz=n+1;
				}
//				int cs=0;
				while(1){
//					cs++;
//					if(cs>=1e7){
//						cout<<"不对";break; 
//					}
					if(zwz==n+1&&fx==1)
					{
						break;
					}if(zwz==1&&fx==-1)
					{
						break;
					}
					if(fx==1){
						if(x[zwz]-wz<=ss) {
							ss-=x[zwz]-wz;
							wz=x[zwz];
							if(v[zwz]==3){
								zwz++;
							}
							else if(sl>=a[zwz]){
								v[zwz]=3;sl+=a[zwz];zwz++;
								
								
							}
							else{
								fx=-1;v[zwz]++;
								if(v[zwz]==2)break;
							}
						}else{
							break;
						}
					}
					else if(fx==-1){
						if(v[zwz-1]==3){
							zwz--;
						}
						else if(wz-x[zwz-1]<=ss) {
							ss-=wz-x[zwz-1];wz=x[zwz-1];
							if(sl>=a[zwz-1]){
								sl+=a[zwz-1];v[zwz-1]=3;zwz--;
							}
							else{
								fx=1;
								v[zwz-1]++;
								if(v[zwz-1]==2)break;
							}
						}else{
							break;
						}
					}
//					cout<<fx<<" "<<sl<<" "<<ss<<" "<<wz<<' '<<zwz<<"\n";
				}
				cout<<sl<<" ";
			}
			
		}cout<<"\n";
	}



	return 0;
}
//36,还有12分是显然的 
