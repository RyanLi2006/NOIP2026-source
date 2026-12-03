#include<bits/stdc++.h>
#define int long long
using namespace std;
int i,n,q,C,T,ma,a[1000010],b[1000010],f[1000010],bj[1000010],j,bb,zz,rr,l,r;
int sc(int gj,int wz){
	int tim=0,fx=1;
	while(1){
//		cout<<l<<" "<<r<<" "<<wz<<" "<<tim<<" "<<gj<<endl;
		if(gj>=ma){
			int t,w,mid,bao;
			if(fx){
				t=r-1;w=n;
				while(t<=w){
					mid=(t+w)/2;
					if(b[mid]-wz+tim<=rr)bao=mid,t=mid+1;
					else w=mid-1;
				}
				return f[bao]-f[r-1]+gj;
			}
			else{
				t=1;w=l+1;
				while(t<=w){
					mid=(t+w)/2;
					if(wz-b[mid]+tim<=rr)bao=mid,w=mid-1;
					else t=mid+1;
				}
				return f[l]-f[bao-1]+gj;
			}
		}
		if(gj<a[l]&&gj<a[r])return gj;
		if(fx){
			if(r==n+1)return gj;
			else if(b[r]-wz+tim>rr)return gj;
			else if(gj>=a[r])gj=gj+a[r],tim=tim+b[r]-wz,wz=b[r],r++;
			else tim=tim+b[r]-wz,wz=b[r],fx=0;
		}
		else{
			if(l==0)return gj;
			else if(wz-b[l]+tim>rr)return gj;
			else if(gj>=a[l])gj=gj+a[l],tim=tim+wz-b[l],wz=b[l],l--;
			else tim=tim+wz-b[l],wz=b[l],fx=1;
		}
	}
}
int sc2(int gj){
	int t,w,mid,bao;
	t=1;w=n;bao=0;
	while(t<=w){
//		if(ts)
//		cout<<b[1]<<" "<<a[1]<<" "<<t<<" "<<w<<" "<<gj<<endl;
		mid=(t+w)/2;
		if(gj>=bj[mid]&&b[mid]-zz<=rr)t=mid+1,bao=mid;
		else w=mid-1;
//		cout<<"j"<<endl;
	}
//	cout<<t<<' '<<w<<" "<<"e"<<endl;
	return gj+f[bao];
}
void init(){
	int i,s,gj;
	s=gj=0;
	for(i=1;i<=n;i++){
		if(gj<a[i]){
			s=s+a[i]-gj;
			gj=a[i];
		}
		gj=gj+a[i];
		bj[i]=s;
	}
}
int ef(int zz){
	if(zz>b[n])return n;
	else if(zz<b[1])return 0;
	int t,w,mid,bao;
	t=1;w=n;
	while(t<=w){
		mid=(t+w)/2;
		if(zz>b[mid])bao=mid,t=mid+1;
		else w=mid-1;
//		cout<<t<<" "<<w<<endl;
	}
//	cout<<bao<<endl;
	/*
	int i;
	for(i=1;i<=n;i++)
		if(b[i]<zz&&b[i+1]>zz)
			return i;
	*/
	return bao;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		ma=0;
		for(i=1;i<=n;i++)
			cin>>a[i],ma=max(ma,a[i]);
		for(i=1;i<=n;i++)
			cin>>b[i];
		for(i=1;i<=n;i++)
			f[i]=f[i-1]+a[i];
		init();
//		cout<<1<<endl;
		for(i=1;i<=q;i++){
			cin>>bb>>zz>>rr;
//			if(i==4)
//				cout<<bb<<" "<<zz<<" "<<rr<<endl;
			l=ef(zz);
			r=l+1;
//			cout<<2<<endl;
			if(l==0)
				cout<<sc2(bb)<<" ";
			else
				cout<<sc(bb,zz)<<" ";
//			cout<<i<<" "<<q<<endl;
//			cout<<3<<endl;
		}
		cout<<endl;
	}
}
