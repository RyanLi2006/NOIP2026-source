#include<bits/stdc++.h>
#define int long long
using namespace std;
int f[500005],l[500005],a[500005],x[500005];
int qz[500005],dl[500005];
/*
f[i]->j from the first j[1,i]->a_j>a_i
l[i]->j from the first j[i,1]->a_j>a_i
*/
int n,q,c,T,id;
int Find(int wz){
	int F=1,L=n,ans=1;
	while(F<=L){
		int mid=(F+L)>>1;
		if(x[mid]>wz)L=mid-1;
		else{
			F=mid+1;
			ans=mid;
		}
	}
	return ans;
}
int zans[500005],maxx[500005];
struct QQ{
	int b,y,r;
	int id;
}Q[500005];
int R[500005],Y[500005],B[500005];
bool cmp(const QQ &t1,const QQ &t2){
	return t1.b<t2.b;
}
void C(){
	for(int i=1;i<=q;i++){
		cin>>Q[i].b>>Q[i].y>>Q[i].r;
		Q[i].id=i;
		R[i]=Q[i].r;
		Y[i]=Q[i].y;
		B[i]=Q[i].b;
	}
	sort(Q+1,Q+1+q,cmp);
	int l=0,nb=0;
	for(int i=1;i<=q;i++){
		nb+=Q[i].b-Q[i-1].b;
		while(a[l+1]<=nb&&l+1<=n){
			l++;
			nb+=a[l];
		}
		zans[Q[i].id]=l;
	}
//	for(int i=1;i<=q;i++)cout<<zans[i]<<" ";
//	cout<<'\n';
	for(int i=1;i<=q;i++){
		if(zans[i]==0){
			cout<<B[i]<<" ";
			continue;
		}
		if(R[i]>=x[zans[i]]-Y[i]){
			cout<<qz[zans[i]]+B[i]<<" ";
			continue;
		}
		int zy=Find(Y[i]+R[i]);
		cout<<qz[zy]+B[i]<<" ";
	}
	return ;
}
void cl(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		maxx[i]=max(maxx[i-1],a[i]);
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	a[n+1]=1e14;
	a[0]=1e14;
	dl[0]=0;
	for(int i=1;i<=n+1;i++){
		if(a[dl[dl[0]]]<a[i]){
			while(dl[0]!=0){
				f[dl[dl[0]]]=i;
				dl[0]--;
			}
		}
		dl[++dl[0]]=i;
	}
	dl[0]=0;
	for(int i=n;i>=0;i--){
		if(a[dl[dl[0]]]<a[i]){
			while(dl[0]!=0){
				l[dl[dl[0]]]=i;
				dl[0]--;
			}
		}
		dl[++dl[0]]=i;
	}
	for(int i=1;i<=n;i++)qz[i]=qz[i-1]+a[i];
	if(c>=15&&c<=17){
		C();
		return ;
	}
	for(int k=1;k<=q;k++){
		int b,y,r,xb,F,L,fx=1,tp=0;
		cin>>b>>y>>r;
		xb=Find(y);
		if(x[xb]<y)xb++;
		if(xb!=n+1){
			F=L=xb;
			r-=x[xb]-y;
			if(a[xb]<=b)b+=a[xb]*(r>=0);
			else{
				fx=0;
				r-=x[xb]-x[xb-1];
				xb--;
				if(a[xb]>b)tp=1;
				else {
					b+=a[xb]*(r>=0);
					F=L=xb;
				}
			}
		}
		if(r<=0||(xb>=n&&fx==1)||(xb<=1&&fx==0)||tp==1){
			cout<<b<<" ";
			continue;
		}
//		cout<<xb<<" "<<b<<" "<<fx<<" "<<r<<'\n';
		while(r>0){
//			cout<<xb<<" "<<b<<" "<<fx<<" "<<r<<" "<<l[xb]<<" "<<F<<" "<<L<<'\n';
			if((xb>=n&&fx==1)||(xb<=1&&fx==0)||(F==1&&L==n))break;
			if(min(a[F-1],a[L+1])>b)break;
			if(fx==1){
				int ne=f[xb],zy=Find(x[xb]+r);
				if(b>30&&c>=10&&c<=12)ne=n+1;
				if(zy!=n&&x[zy]<=x[xb])zy++;
				if(ne==n+1||x[ne]-x[xb]>=r){
					b+=qz[zy-1]-qz[xb];
					if(a[zy]<=b&&x[zy]-x[xb]<=r)b+=a[zy];
					break;
				}
				b+=qz[ne-1]-qz[xb];
				r-=x[ne]-x[xb];
				xb=ne;
				if(a[ne]<=b){
					L=max(L,xb);
					b+=a[ne];
					continue;
				}
				L=max(L,xb-1);
				fx=0;
				r-=x[xb]-x[F];
				xb=F;
				continue;
			}
			int ne=l[xb],zz=Find(x[xb]-r);
			if(b>30&&c>=10&&c<=12)ne=0;
			if(ne==0||x[xb]-x[ne]>=r){
				b+=max(0ll,qz[xb-1]-qz[zz]);
//				cout<<zz<<'\n';
				if(b>=a[zz]&&x[xb]-x[zz]<=r)b+=a[zz];
				break;
			}
			b+=qz[xb-1]-qz[ne];
			r-=x[xb]-x[ne];
			xb=ne;
			if(a[ne]<=b){
				F=min(F,xb);
				b+=a[ne];
				continue;
			}
			F=min(F,xb+1);
			fx=1;
//			cout<<F<<" "<<ne<<'\n';
			r-=x[L]-x[ne];
			xb=L;
		}
		cout<<b<<" ";
	}
	cout<<'\n';
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
//	c=15;
	while(T--){
		id++;
		cl();
	}
	return 0;
}
/*
15 1
6 2
2 3 6 100 5 10
-5 -3 -1 1 3 5
100 -6 100
1 -6 100
*/
