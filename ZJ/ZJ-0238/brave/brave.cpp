#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
const int N=5e5+5;
int a[N];
int x[N];
int pre[N];
int up[N];
int rd[N];
void solve1(){
	cin>>n>>q;
	int mz=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mz=max(mz,a[i]);
	}
	int mx=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		mx=max(mx,x[i]);
		if(i>1){
			rd[i]=rd[i-1]+x[i]-x[i-1];
		}
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int cb=b;
		if(y>mx) {
			cout<<b<<' ';
			continue;
		}
		int idr=0;
		int wy=1;
		for(int i=1;i<=n;i++){
			if(x[i]>y){
				idr=i;
				break;
			}
		}
		int idl=idr-1;
		int fl1=1,fl2=1;
	//	cout<<"1"<<'\n';
		while(r){
	//		cout<<wy<<' '<<b<<' '<<y<<' '<<r<<' '<<idl<<' '<<idr<<' '<<fl1<<' '<<fl2<<'\n';
			if(wy==1){
				r-=(x[idr]-y);
				if(r<0) break;
				if(b>=a[idr]){
					b+=a[idr];
					y=x[idr];
					fl2=fl1=1;
					idr++;
					if(idr==n+1) break;
				}
				else{
					y=x[idr];
					wy=0;
					fl1=0;
					if(idl==0) break;
				}
			}
			else{
				r-=(y-x[idl]);
				if(r<0) break;
				if(b>=a[idl]){
					b+=a[idl];
					y=x[idl];
					idl--;
					fl2=fl1=1;
					if(idl==0) break;
				}
				else{
					y=x[idl];
					wy=1;
					fl2=0;
					if(idr==n+1) break;
				}
			}
			if(!fl1&&!fl2){
				break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	int mx=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		mx=max(mx,x[i]);
		if(i>1){
			rd[i]=rd[i-1]+x[i]-x[i-1];
		}
	}
	up[1]=a[1];
	for(int i=2;i<=n;i++){
		up[i]=up[i-1];
		up[i]=max(up[i],a[i]-pre[i-1]);
	}
//	for(int i=1;i<=n;i++){
//		cout<<up[i]<<' ';
//	}
	while(q--){
		int b,y,t;
		cin>>b>>y>>t;
		int l=1,r=n;
		int mid;
		int pl=0;
		while(l<=r){
			mid=(l+r)>>1;
			if(up[mid]<=b&&rd[mid]+x[1]-y<=t){
				l=mid+1;
				pl=mid;
			}
			else{
				r=mid-1;
			}
		}
		cout<<b+pre[pl]<<' ';
	}
	cout<<'\n';
}
void solve3(){
	cin>>n>>q;
	int mz=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mz=max(mz,a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	int mx=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>x[i];
		mx=max(mx,x[i]);
		if(i>1){
			rd[i]=rd[i-1]+x[i]-x[i-1];
		}
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int cb=b,cy=y,cr=r;
		if(y>mx) {
			cout<<b<<' ';
			continue;
		}
		int idr=0;
		int wy=1;
		for(int i=1;i<=n;i++){
			if(x[i]>y){
				idr=i;
				break;
			}
		}
		int idl=idr-1;
		int fl1=1,fl2=1;
		while(r){
	//		cout<<wy<<' '<<b<<' '<<y<<' '<<r<<' '<<idl<<' '<<idr<<' '<<fl1<<' '<<fl2<<'\n';
			if(b>=mz){
				if(wy==1){
					int l=idr,rr=n;
					int fl=0;
					while(l<=rr){
						int mid=(l+rr)>>1;
						if(x[mid]>y&&x[mid]-y<=r){
							fl=mid;
							l=mid+1;
						}
						else{
							rr=mid-1;
						}
					}
				//	cout<<1<<endl;
					if(fl==0) break;
				//	cout<<pre[fl]-pre[idr-1]<<endl;
					
					b+=pre[fl]-pre[idr-1];
				//	cout<<n<<'p'<<cb<<' '<<cy<<' '<<cr<<'\n';			
				}
				if(wy==0){
					int l=1,rr=idl;
					int fl=0;
		//			cout<<idl<<endl;
		//			cout<<x[idl]<<endl;
					while(l<=rr){
						int mid=(l+rr)>>1;
		//				cout<<x[mid]<<endl;
						if(x[mid]<y&&abs(x[mid]-y)<=r){
							fl=mid;
							rr=mid-1;
						}
						else{
							l=mid+1;
						}
					}
				//	cout<<fl<<endl;
					
					if(fl==0) break;
	//				cout<<pre[idl]-pre[fl-1]<<'\n';
					
					b+=pre[idl]-pre[fl-1];	
				//	cout<<n<<'p'<<cb<<' '<<cy<<' '<<cr<<'\n';			
				}
				break;				
			}
			if(wy==1){
				r-=(x[idr]-y);
				if(r<0) break;
				if(b>=a[idr]){
					b+=a[idr];
					y=x[idr];
					fl2=fl1=1;
					idr++;
					if(idr==n+1) break;
				}
				else{
					y=x[idr];
					wy=0;
					fl1=0;
					if(idl==0) break;
				}
			}
			else{
				r-=(y-x[idl]);
				if(r<0) break;
				if(b>=a[idl]){
					b+=a[idl];
					y=x[idl];
					idl--;
					fl2=fl1=1;
					if(idl==0) break;
				}
				else{
					y=x[idl];
					wy=1;
					fl2=0;
					if(idr==n+1) break;
				}
			}
			if(!fl1&&!fl2){
				break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		if(c<=9) solve1();
		else if(c>=15&&c<=17) solve2();
		else solve3();
	}
	return 0;
}
/*
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659

2 3 4 5 4
-1 1 3 6 9
*/
