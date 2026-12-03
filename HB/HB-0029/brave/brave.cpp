#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+5;
ll beh[maxn*4],lazyh[maxn*4],sum[maxn],a[maxn];
ll n,q,c,t,x[maxn],tim;
void build(int cnt,int l,int r){
	if(l==r){
		beh[cnt]=a[l]-sum[l-1];
		return;
	}
	int mid=(l+r)/2;
	build(cnt*2,l,mid);
	build(cnt*2+1,mid+1,r);
	beh[cnt]=max(beh[cnt*2],beh[cnt*2+1]);
	return;
}
void push_down(int cnt,int l,int r){
	beh[cnt*2]+=lazyh[cnt];
	beh[cnt*2+1]+=lazyh[cnt];
	lazyh[cnt*2]+=lazyh[cnt];
	lazyh[cnt*2+1]+=lazyh[cnt];
	lazyh[cnt]=0;
	beh[cnt]=max(beh[cnt*2],beh[cnt*2+1]);
}
void change(int cnt,int l,int r,int L,int R,int val){
	if(r<L||r<l||R<l)return;
	if(l>=L&&r<=R){
		beh[cnt]+=val;
		lazyh[cnt]+=val;
		return;
	}
	if(lazyh[cnt])push_down(cnt,l,r);
	int mid=(l+r)/2;
	change(cnt*2,l,mid,L,R,val);
	change(cnt*2+1,mid+1,r,L,R,val);
	beh[cnt]=max(beh[cnt*2],beh[cnt*2+1]);
	return;
}
int query(int cnt,int l,int r,int L,ll k){
	if(l==r)return l;
	if(lazyh[cnt])push_down(cnt,l,r);
	int mid=(l+r)/2;
	if(mid<L||beh[cnt*2]<=k){
		if(beh[cnt*2+1]<=k)return n+1;
		else return query(cnt*2+1,mid+1,r,L,k);
	}else return query(cnt*2,l,mid,L,k);
}
void deal(ll xj,ll bj,ll rj){
	/*if(tim==14){
		for(int i=1;i<=10;i++)cout<<a[i]<<" "<<x[i]<<'\n';
		cout<<xj<<" "<<bj<<" "<<rj<<'\n';
	}*/
	int po=query(1,1,n,1,bj);
	//if(tim==14)cout<<po<<'\n'<<'\n';
	if(xj+rj>=x[po-1]||po==1)cout<<sum[po-1]+bj<<' ';
	else if(xj+rj<x[1])cout<<bj<<' ';
	else{
		int l=1,r=po-1;
		while(l<r){
			int mid=(l+r+1)/2;
			if(x[mid]>xj+rj)r=mid-1;
			else l=mid;
		}
		cout<<sum[l]+bj<<' ';
	}
	return;
}
void solve(ll xj,ll bj,ll rj){
//	if(bj<0)cout<<"here!"<<'\n';
	if(xj>x[n]){
		cout<<bj<<" ";
		return;
	}
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>=xj)r=mid;
		else l=mid+1;
	}
	r=l;
	l=l-1;
	if(xj+rj<x[r]){
		cout<<bj<<' ';
		return;
	}
	rj-=(x[r]-xj);
	xj=x[r];
	//cout<<rj<<'\n';
	if(bj>=a[r])bj+=a[r],r++;
	while(rj>0){
		while(r<=n&&rj>0){
			//cout<<r<<'\n';
			if(rj<x[r]-xj){
				rj=0;
				break;
			}
			rj-=min(rj,(x[r]-xj));
			xj=x[r];
			if(bj>=a[r]){
				bj+=a[r];
				r++;
			}else break;
		}
		//cout<<rj<<" "<<xj<<'\n';
	//	if(bj<0)cout<<"here!"<<'\n';
		if(r>n)break;
		//cout<<x[r-1]<<" "<<x[l]<<'\n';
		if(rj>=xj-x[l]){
			rj-=(xj-x[l]);
			xj=x[l];
			if(bj>=a[l])bj+=a[l],l--;
		}else break;
	//	cout<<rj<<" "<<xj<<'\n';
		while(rj>0&&l>0){
			if(rj<xj-x[l]){
				rj=0;
				break;
			}
			rj-=min(rj,(xj-x[l]));
			xj=x[l];
			if(bj>=a[l]){
				bj+=a[l];
				l--;
			}else break;
		}
		if(l<=0)break;
		if(rj>=x[r]-xj){
			rj-=(x[r]-xj);
			xj=x[r];
			if(bj>=a[r])bj+=a[r],r++;
		}else break;
		if((bj<a[r]&&bj<a[l]))break;
	}
	cout<<bj<<' ';
	return;
}
int main(){
	//freopen("1.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int l=1;l<=t;l++){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15)build(1,1,n);
		for(int i=1;i<=q;i++){
			tim++;
			ll xj,bj,rj;
			cin>>bj>>xj>>rj;
			if(1<=c&&c<=9)solve(xj,bj,rj);
			else if(c>=15&&c<=17)deal(xj,bj,rj);
		}
		cout<<'\n';
	}
	return 0;
}
